#!/usr/bin/env python3
"""Give-up records: what a drafter learned about a function it could not match.

    python3 tools/giveup.py add 0x1004350 --category register-schedule --tried "..." --still-differs "..." \\
        --suspected-cause "..." --best-similarity 92.7 --model <id> --harness <name> [--best-from FILE...]
    python3 tools/giveup.py show 0x1004350        # every earlier give-up for the function, in words
    python3 tools/giveup.py list [--category C]   # functions with give-ups, best similarity first
    python3 tools/giveup.py check [FILE...]       # validate the committed records (or the named ones)

A drafter that stops on a function used to lose everything it learned. A record keeps the words and the
numbers: the category of the wall, what was tried, what still differs, the suspected cause, the best
similarity, the model and harness, and a pointer to the best code. The next drafter that gets the RVA sees
the records first (`./sr next`, `./sr start`, `./sr facts`, `tools/claims.py check`, the unit sheet) and does not
repeat the tries.

Where things live (docs/contributing-agent.md, "If you can't match it"):

- `data/giveups/<build id>/<rva without 0x>.json` holds the records of one function, words and numbers only.
  A contributor PR may carry them (the scope check allows exactly this path), together with its units or with
  lesson notes; the bot validates them with `validate` below and the leak scan, with no model review.
- A record points to source. Use `--draft-from` and its measured score for original public
  source, `--best-from` for private copies, or `--note` to link a cookbook lesson.
"""
import argparse
from contextlib import contextmanager
from functools import lru_cache
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import leakgrep  # noqa: E402
import draft_bundle  # noqa: E402
from draft_bundle import DRAFT_DIR, DRAFT_FILE  # noqa: E402
from flow_state import atomic_write  # noqa: E402
import progress_io  # noqa: E402

ROOT = Path(__file__).resolve().parents[1]
DIR = 'data/giveups'
CATEGORIES = ('control-flow', 'register-schedule', 'inline-set', 'layout-unknown', 'eh-frame', 'callee-missing',
              'signature-wrong', 'other')
LANES = ('internal', 'contributor')
BEST_KINDS = ('local', 'note', 'none', 'draft', 'draft-history')
KEYS = ('category', 'tried', 'still_differs', 'suspected_cause', 'best_similarity', 'similarity_basis', 'best_distance', 'model',
        'harness', 'lane', 'best_code')
REQUIRED = ('category', 'tried', 'still_differs', 'suspected_cause', 'model', 'harness', 'lane', 'best_code')
MAX_RECORDS = 20
MAX_TRIED, MAX_TRIED_LEN, MAX_TEXT = 12, 160, 400
RECORD_FILE = re.compile(r'data/giveups/[a-z0-9][a-z0-9-]{0,63}/[0-9a-f]{3,8}\.json\Z')
DRAFT_LINE = '// Near miss: '
RVA = re.compile(r'0x[0-9a-f]{3,8}\Z')
LABEL = re.compile(r'[A-Za-z0-9][A-Za-z0-9 ._:/@+-]{0,59}\Z')
INSTRUCTION = re.compile(r'\b(?:mov|movzx|movss|movaps|lea|cmp|test|xor|call|jmp|push|pop|add|sub|imul)\s+'
                         r'(?:[re]?[abcd]x\b|r\d{1,2}\b|[re]?[sd]i\b|xmm\d|\[|(?:byte|word|dword|qword)\s+ptr)', re.I)
HEX_RUN = re.compile(r'0x[0-9a-fA-F]{9,}|\b[0-9a-fA-F]{16,}\b')
# A basis that says the score is the comparator's aligned matching bytes (#2163). Other bases
# (shape similarity, exact byte coverage, an extent) are separate measures and are not checked against it.
ALIGNED_BASIS = re.compile(r'aligned[ _]matching[ _]bytes', re.I)
COUNT_PAIR = re.compile(r'(\d+)\s*(?:/|\bof)\s*(\d+)')
# A score agrees with a count when it is the same percentage up to rounding to one decimal place.
SCORE_SLACK = 0.06
# Appended by `release` to a score it had no compare to check against; the same measure without it.
UNVERIFIED = ' (unverified)'
NOTE_REF = re.compile(r'docs/cookbook-notes/[0-9a-f]{3,8}-[a-z0-9][a-z0-9-]{0,60}\.md\Z')
LOCAL_REF = re.compile(r'\.local/giveups/[A-Za-z0-9._/-]{1,200}\Z')


def build_id(root=ROOT):
    return json.loads((Path(root) / 'builds/target.json').read_text())['build_id']


def norm_rva(text):
    value = int(str(text), 16) if isinstance(text, str) else int(text)
    return f'0x{value:x}'


def record_path(root, build, rva):
    return Path(root) / DIR / build / f'{norm_rva(rva)[2:]}.json'


def draft_path(root, build, rva):
    return Path(root) / DRAFT_DIR / build / f'{norm_rva(rva)[2:]}.cpp'


def draft_line(rec):
    distance = rec.get('best_distance')
    score = f'{distance} alignment distance' if distance is not None else f'{rec["best_similarity"]}%'
    return f'{DRAFT_LINE}{score} | {rec["category"]}'


def text_problems(value, limit=MAX_TEXT):
    """Fixed reason codes for one free-text value: words only."""
    if not isinstance(value, str) or not value.strip():
        return ['empty']
    codes = []
    if len(value) > limit:
        codes.append('too-long')
    if '\n' in value or '\r' in value or '`' in value:
        codes.append('not-one-line-of-words')
    if INSTRUCTION.search(value) or HEX_RUN.search(value):
        codes.append('instruction-or-bytes')
    if leakgrep.scan_line(value) or leakgrep.scan_line('// ' + value):
        codes.append('leak-pattern')
    return codes


def count_conflict(basis, score):
    """True when an aligned-matching-bytes basis states counts (`45/52`, `54 of 62`) none of which is the score."""
    if not isinstance(basis, str) or not ALIGNED_BASIS.search(basis):
        return False
    pairs = [(int(n), int(t)) for n, t in COUNT_PAIR.findall(basis) if 0 <= int(n) <= int(t) and int(t) > 0]
    return bool(pairs) and not any(abs(100 * n / t - score) <= SCORE_SLACK for n, t in pairs)


def record_problems(rec):
    """Fixed reason codes for one record (never the text); [] when it is acceptable."""
    if not isinstance(rec, dict):
        return ['not-an-object']
    codes = []
    if any(k not in KEYS for k in rec):
        codes.append('unknown-key')
    if any(k not in rec for k in REQUIRED):
        codes.append('missing-key')
        return sorted(set(codes))
    if rec['category'] not in CATEGORIES:
        codes.append('category')
    if not isinstance(rec['tried'], list) or not 1 <= len(rec['tried']) <= MAX_TRIED:
        codes.append('tried-list')
    else:
        for item in rec['tried']:
            codes += ['tried-' + c for c in text_problems(item, MAX_TRIED_LEN)]
    for key in ('still_differs', 'suspected_cause'):
        codes += [f'{key}-{c}' for c in text_problems(rec[key])]
    sim = rec.get('best_similarity')
    if sim is not None and (isinstance(sim, bool) or not isinstance(sim, (int, float)) or not 0 <= sim <= 100):
        codes.append('best-similarity')
    distance = rec.get('best_distance')
    if distance is not None and (type(distance) not in (float, int) or not 0 <= distance <= 1_000_000):
        codes.append('best-distance')
    if rec.get('similarity_basis') is not None:
        codes += ['similarity-basis-' + c for c in text_problems(rec['similarity_basis'], 80)]
        if 'best-similarity' not in codes and sim is not None and count_conflict(rec['similarity_basis'], sim):
            codes.append('similarity-basis-counts')
    for key in ('model', 'harness'):
        if not isinstance(rec[key], str) or not LABEL.fullmatch(rec[key]):
            codes.append(key)
    if rec['lane'] not in LANES:
        codes.append('lane')
    best = rec['best_code']
    if not isinstance(best, dict) or set(best) - {'kind', 'ref'} or best.get('kind') not in BEST_KINDS:
        codes.append('best-code')
    elif best['kind'] == 'none':
        if best.get('ref'):
            codes.append('best-code')
    elif best['kind'] == 'note':
        if not NOTE_REF.fullmatch(str(best.get('ref', ''))):
            codes.append('best-code-note')
    elif best['kind'] in ('draft', 'draft-history'):
        if not DRAFT_FILE.fullmatch(str(best.get('ref', ''))) or (sim is None) == (distance is None):
            codes.append('best-code-draft')
    elif not LOCAL_REF.fullmatch(str(best.get('ref', ''))) or '..' in str(best.get('ref')).split('/'):
        codes.append('best-code-local')
    return sorted(set(codes))


def validate(name, text, build=None):
    """Fixed reason codes for a record file, for the bot and the tests: [] when it is acceptable."""
    codes = []
    if name is not None and not RECORD_FILE.fullmatch(name):
        codes.append('bad-name')
    try:
        doc = json.loads(text)
    except ValueError:
        return sorted(set(codes + ['not-json']))
    if not isinstance(doc, dict) or set(doc) != {'schema', 'build_id', 'rva', 'records'} or doc['schema'] != 1:
        return sorted(set(codes + ['shape']))
    if not isinstance(doc['build_id'], str) or not isinstance(doc['rva'], str) or not RVA.fullmatch(doc['rva']):
        codes.append('identity')
    elif name is not None and RECORD_FILE.fullmatch(name):
        parts = name.split('/')
        if parts[2] != doc['build_id'] or parts[3] != doc['rva'][2:] + '.json':
            codes.append('identity')
    if build is not None and doc['build_id'] != build:
        codes.append('identity')
    if not isinstance(doc['records'], list) or not 1 <= len(doc['records']) <= MAX_RECORDS:
        codes.append('records-list')
    else:
        for rec in doc['records']:
            problems = record_problems(rec)
            if not problems and 'identity' not in codes and rec['best_code']['kind'] in ('draft', 'draft-history'):
                if rec['best_code']['ref'] != draft_path('.', doc['build_id'], doc['rva']).as_posix():
                    problems.append('draft-identity')
            codes += problems
    if text != dump(doc):
        codes.append('format')
    return sorted(set(codes))


def dump(doc):
    return json.dumps(doc, indent=2) + '\n'


def extends(rec, old):
    """True when `rec` is an earlier state of the attempt `old` carries: same run labels, `tried` a leading part of it."""
    same = all(rec.get(k) == old.get(k) for k in ('category', 'model', 'harness', 'lane'))
    tried, longer = rec.get('tried'), old.get('tried')
    return (same and isinstance(tried, list) and isinstance(longer, list) and len(tried) <= len(longer)
            and longer[:len(tried)] == tried)


def union_records(pr_text, main_text, name=None):
    """The record file holding main's records, then each of the PR's that main does not already carry.

    Merging main into a branch conflicts on a record file when both sides added a record for the same function.
    Records are append-only attempts, so keeping both is safe; one that main already extends is dropped. None when
    the identity differs, either side is not valid JSON or the union fails the format checks (including the cap).
    """
    try:
        mine, theirs = json.loads(pr_text), json.loads(main_text)
    except ValueError:
        return None
    if not isinstance(mine, dict) or not isinstance(theirs, dict):
        return None
    if any(mine.get(k) != theirs.get(k) for k in ('schema', 'build_id', 'rva')):
        return None
    if not isinstance(mine.get('records'), list) or not isinstance(theirs.get('records'), list):
        return None
    records = list(theirs['records'])
    for rec in mine['records']:
        if rec not in records and not any(extends(rec, old) for old in theirs['records']):
            records.append(rec)
    text = dump(dict(theirs, records=records))
    return None if validate(name, text) else text


def load(root, rva, build=None):
    """The records of one function ([] when none), oldest first."""
    try:
        path = record_path(root, build or build_id(root), rva)
        doc = json.loads(path.read_text())
    except (OSError, ValueError, KeyError):
        return []
    return doc.get('records', []) if isinstance(doc, dict) else []


def all_records(root):
    """{rva text: [records]} for every committed record file of the target build."""
    try:
        folder = Path(root) / DIR / build_id(root)
    except (OSError, ValueError, KeyError):
        return {}
    out = {}
    for path in sorted(folder.glob('*.json')) if folder.is_dir() else ():
        try:
            doc = json.loads(path.read_text())
            out[doc['rva']] = doc['records']
        except (OSError, ValueError, KeyError, TypeError):
            continue
    return out


def best(records):
    sims = [r['best_similarity'] for r in records if r.get('best_similarity') is not None]
    return max(sims) if sims else None


def brief(root, rva):
    """One short phrase for a listing row, or '' when the function has no give-up."""
    records = load(root, rva)
    if not records:
        return ''
    sim = best(records)
    cats = ', '.join(dict.fromkeys(r['category'] for r in records))
    return f'{len(records)} earlier give-up{"s" if len(records) != 1 else ""}: {cats}' + (f' (best {sim:g}%)' if sim is not None else '')


def lines_for(root, rvas, cli='python3 tools/giveup.py'):
    """The block a drafter reads first for the RVAs it was given; [] when none has a give-up."""
    out = []
    for rva in rvas:
        records = load(root, norm_rva(rva))
        if not records:
            continue
        out.append(f'Earlier give-ups for {norm_rva(rva)} (read these before drafting; they are words, not evidence):')
        for i, rec in enumerate(records, 1):
            sim = f', best {rec["best_similarity"]:g}%' if rec.get('best_similarity') is not None else ''
            if rec.get('best_distance') is not None:
                sim = f', best alignment distance {rec["best_distance"]:g}'
            out.append(f'  {i}. {rec["category"]}{sim}; {rec["model"]} via {rec["harness"]}')
            out.append('     tried: ' + '; '.join(rec['tried']))
            out.append('     still differs: ' + rec['still_differs'])
            out.append('     suspected cause: ' + rec['suspected_cause'])
            ref = rec['best_code']
            if ref['kind'] != 'none':
                out.append(f'     best code: {ref["kind"]} {ref["ref"]}')
        out.append(f'  (all of them: {cli} show {norm_rva(rva)})')
    return out


def matched_keys(blob):
    return {(row['build_id'], norm_rva(row['rva'])) for row in progress_io.loads(blob)['functions']
            if row['status'] == 'matched'}


def private_terms(root):
    from local_paths import main_checkout_local

    terms = set(leakgrep.load_private(Path(root) / '.local/leakgrep-private.txt'))
    if main := main_checkout_local(root):
        terms.update(leakgrep.load_private(main / 'leakgrep-private.txt'))
    return terms


def draft_problems(name, blob, private=()):
    from contrib_screen import screen
    from lint_reconstruction import (COMPARED_LINE, EXPOSURE, header_budget_problems, label_problems,
                                     leading_comment, library_notice_problems, licence_problems, notice_problems,
                                     sibling_header_problems, sibling_label_problems, spdx_problems)

    if not draft_bundle.owner(name):
        return ['bad-draft-path']
    is_unit = bool(DRAFT_FILE.fullmatch(name))
    if len(blob) > 1024 * 1024 or b'\0' in blob:
        return ['draft-size-or-binary']
    try:
        text = blob.decode('utf-8')
    except UnicodeDecodeError:
        return ['draft-encoding']
    source = text
    if is_unit:
        marker, _, source = text.partition('\n')
        if not marker.startswith(DRAFT_LINE):
            return ['draft-score-line']
    header = leading_comment(source)
    expected = '0x' + Path(name).stem
    if is_unit and [line[2:].strip() for line in COMPARED_LINE.findall(header)] != [expected]:
        return ['draft-rva']
    exposure = re.search(r'^// Source exposure: ([a-z-]+)(?: \(.*)?$', header, re.M)
    if not exposure or exposure.group(1) not in EXPOSURE or len(source.splitlines()) <= len(header.split('\n')):
        return ['draft-header']
    codes = set(screen(blob, name, relative_include=draft_bundle.relative_include))
    codes.update(code for line in text.splitlines() for code in leakgrep.scan_line(line, private, name))
    if re.search(r'\bSKELETON_TODO_BODY\b', source):
        codes.add('draft-placeholder')
    if (header_budget_problems(name, header) or label_problems(name, source, header, 'cpp' if is_unit else 'h')
            or licence_problems(name, source, header) or spdx_problems(name, header)
            or library_notice_problems(name, source, header)
            or (not is_unit and notice_problems(name, source))
            or sibling_label_problems(name, source) or sibling_header_problems(name, header)):
        codes.add('draft-header')
    return sorted(codes)


def pair_problems(root, names, read, matched, build):
    """Check changed giveups and their corresponding drafts through the same file reader."""
    problems = []
    identities = {}
    for path in names:
        identity = draft_bundle.owner(path)
        if RECORD_FILE.fullmatch(path):
            p = Path(path)
            identity = p.parent.name, p.stem
        if identity:
            headers = identities.setdefault(identity, set())
            if draft_bundle.HEADER_FILE.fullmatch(path):
                headers.add(path)
    private = private_terms(root) if identities else ()
    for owner, short in sorted(identities):
        rva = '0x' + short
        record = record_path('.', owner, rva).as_posix()
        name = draft_path('.', owner, rva).as_posix()
        if norm_rva(rva) != rva:
            problems.append((name, ['noncanonical-rva']))
            continue
        try:
            blob = read(record)
            codes = validate(record, blob.decode('utf-8'), build) if blob is not None else []
            if codes:
                problems.append((record, codes))
                continue
            draft = read(name)
        except (UnicodeDecodeError, ValueError):
            problems.append((name, ['draft-or-record-file-type']))
            continue
        records = json.loads(blob)['records'] if blob is not None else []
        active = [r for r in records if r['best_code']['kind'] == 'draft']
        changed_headers = identities[owner, short]
        if draft is not None:
            try:
                members = draft_bundle.closure(root, name, read=lambda member: read(member)
                                               if member == name or draft_bundle.allowed_header(name, member) else None)
            except (OSError, ValueError):
                problems.append((name, ['draft-includes']))
            else:
                for member in members:
                    if draft_bundle.HEADER_FILE.fullmatch(member):
                        codes = draft_problems(member, read(member), private)
                        if codes:
                            problems.append((member, codes))
                changed_headers -= set(members)
        for member in sorted(changed_headers):
            try:
                header = read(member)
                codes = [] if header is None else draft_problems(member, header, private)
            except ValueError:
                codes = ['draft-or-record-file-type']
            if draft is None and header is not None:
                codes.append('draft-unreferenced')
            if codes:
                problems.append((member, codes))
        if draft is None:
            if active:
                problems.append((name, ['draft-missing']))
            continue
        codes = draft_problems(name, draft, private)
        if owner != build or (owner, rva) in matched:
            codes.append('draft-target-or-status')
        if not active:
            codes.append('draft-unreferenced')
        elif draft.split(b'\n', 1)[0] != draft_line(active[-1]).encode():
            codes.append('draft-score-or-wall')
        if codes:
            problems.append((name, codes))
    return problems


def git_pair_problems(root, names, head, base):
    def git(*args):
        return subprocess.check_output(['git', *args], cwd=root)

    if not any(draft_bundle.owner(n) or RECORD_FILE.fullmatch(n) for n in names):
        return []
    target = json.loads(git('show', f'{base}:builds/target.json'))
    matched = matched_keys(git('show', f'{base}:data/progress.json'))
    with blob_reader(root, head) as read:
        return pair_problems(root, names, read, matched, target['build_id'])


@contextmanager
def blob_reader(root, head):
    """`read(name)` for the regular text files of a revision, None for a missing one.

    A full check reads thousands of drafts and records, so their folders are listed once and every
    blob comes from one `cat-file` process instead of three processes per file.
    """
    def listed(*names):
        rows = subprocess.check_output(['git', 'ls-tree', '-z', *names], cwd=root).split(b'\0')
        return {os.fsdecode(path): meta.split() for meta, _, path in (row.partition(b'\t') for row in rows if row)}

    def broken(name):
        return subprocess.CalledProcessError(1, ['git', 'cat-file', '--batch', name])

    folders = DRAFT_DIR + '/', DIR + '/'
    entries = listed('-r', head, '--', *folders)
    with subprocess.Popen(['git', 'cat-file', '--batch'], cwd=root, stdin=subprocess.PIPE,
                          stdout=subprocess.PIPE) as objects:
        @lru_cache(maxsize=None)
        def read(name):
            entry = entries.get(name) if name.startswith(folders) else listed(head, '--', name).get(name)
            if entry is None:
                return None
            mode, kind, oid = entry
            if mode != b'100644' or kind != b'blob':
                raise ValueError('expected bounded regular text')
            objects.stdin.write(oid + b'\n')
            objects.stdin.flush()
            answer = objects.stdout.readline().split()
            if len(answer) != 3 or answer[:2] != [oid, b'blob']:
                raise broken(name)
            left = size = int(answer[2])
            kept = []
            while left:  # a refused blob is drained too, so the next answer starts where it should
                chunk = objects.stdout.read(min(left, 1024 * 1024))
                if not chunk:
                    raise broken(name)
                left -= len(chunk)
                if size <= 1024 * 1024:
                    kept.append(chunk)
            objects.stdout.read(1)
            if size > 1024 * 1024:
                raise ValueError('expected bounded regular text')
            return b''.join(kept)

        try:
            yield read
        finally:
            objects.stdin.close()


def retire(root, build, rva):
    """Archive the give-up pointer in place and return the paths to stage with acceptance."""
    draft = draft_path(root, build, rva)
    if not draft.is_file():
        return []
    record = record_path(root, build, rva)
    doc = json.loads(record.read_text(encoding='utf-8'))
    for rec in doc['records']:
        if rec['best_code']['kind'] == 'draft':
            rec['best_code']['kind'] = 'draft-history'
    atomic_write(record, dump(doc).encode())
    draft.unlink()
    headers = sorted((Path(root) / draft_bundle.header_dir(draft.relative_to(root).as_posix())).glob('*.h'))
    for header in headers:
        header.unlink()
    return [p.relative_to(root).as_posix() for p in (draft, record, *headers)]


def same_measure(a, b):
    """True when two similarity bases name the same measure: the unverified mark does not make another one."""
    def strip(basis):
        return basis[:-len(UNVERIFIED)] if isinstance(basis, str) and basis.endswith(UNVERIFIED) else basis
    return strip(a) == strip(b)


def same_record(a, b):
    """True when two records are equal apart from the unverified mark on the basis."""
    return (same_measure(a.get('similarity_basis'), b.get('similarity_basis'))
            and {k: v for k, v in a.items() if k != 'similarity_basis'}
            == {k: v for k, v in b.items() if k != 'similarity_basis'})


def add(root, rva, rec, draft_from=None, draft_declarations=None):
    """Append `rec` to the function's file; returns (path, added) and refuses an invalid or repeated record."""
    root = Path(root)
    problems = record_problems(rec)
    if problems:
        raise ValueError('record refused: ' + ', '.join(problems))
    build = build_id(root)
    path = record_path(root, build, rva)
    source = None
    bundle = {}
    draft = draft_path(root, build, rva)
    if draft_from is not None:
        rec = dict(rec, best_code=dict(kind='draft', ref=draft.relative_to(root).as_posix()))
        problems = record_problems(rec)
        if problems:
            raise ValueError('draft record refused: ' + ', '.join(problems))
        name = rec['best_code']['ref']
        bundle = draft_bundle.gather(root, name, draft_from, draft_declarations)
        source = bundle[name].decode('utf-8')
        if source.startswith(DRAFT_LINE):
            source = source.partition('\n')[2]
        source = draft_line(rec) + '\n' + source
        bundle[name] = source.encode()
        private = private_terms(root)
        for member, blob in bundle.items():
            problems = draft_problems(member, blob, private)
            if problems:
                raise ValueError('draft refused: ' + ', '.join(problems))
        def read(member):
            if member in bundle:
                return bundle[member]
            if draft_bundle.allowed_header(name, member):
                path = root / member
                if path.is_file() and not path.is_symlink():
                    return path.read_bytes()
            return None

        draft_bundle.closure(root, name, read=read)
        if (build, norm_rva(rva)) in matched_keys((root / 'data/progress.json').read_bytes()):
            raise ValueError('function already matched')
    records = load(root, rva, build)
    same = [r for r in records if (r['model'], r['harness'], r['category'], r['still_differs']) ==
            (rec['model'], rec['harness'], rec['category'], rec['still_differs'])]
    if same and source is None:
        return path, False
    if source is not None:
        active = [r for r in records if r['best_code']['kind'] == 'draft']
        if active:
            last = active[-1]
            if ('best_distance' in last and 'best_distance' in rec and last['best_distance'] < rec['best_distance']
                    or 'best_similarity' in last and 'best_similarity' in rec
                    and same_measure(last.get('similarity_basis'), rec.get('similarity_basis'))
                    and last['best_similarity'] > rec['best_similarity']):
                raise ValueError('a higher-scoring public draft already exists')
        if active and same_record(rec, active[-1]) and all((root / p).is_file() and (root / p).read_bytes() == blob
                                                           for p, blob in bundle.items()):
            return path, False
        records = [r for r in records if not same_record(r, rec)]
    if len(records) >= MAX_RECORDS:
        raise ValueError(f'{norm_rva(rva)} already holds {MAX_RECORDS} give-ups; read them with `show` before adding more')
    doc = dict(schema=1, build_id=build, rva=norm_rva(rva), records=records + [rec])
    codes = validate(path.relative_to(root).as_posix(), dump(doc), build)
    if codes:
        raise ValueError('record file would be refused: ' + ', '.join(codes))
    before = {}
    try:
        for member, blob in bundle.items():
            dest = root / member
            if dest.is_symlink() or not dest.parent.resolve().is_relative_to(root.resolve()):
                raise ValueError('draft destination crosses a symlink')
            prior = dest.read_bytes() if dest.is_file() else None
            if blob != prior:
                atomic_write(dest, blob)
                before[dest] = prior
        atomic_write(path, dump(doc).encode())
    except (OSError, ValueError):
        for dest, prior in reversed(list(before.items())):
            if prior is None:
                dest.unlink()
            else:
                atomic_write(dest, prior)
        raise
    return path, True


def keep_best(root, rva, files):
    """Copy the best attempt's files under .local/giveups/<build>/<rva>/<n>/ and return the pointer.

    A linked worktree is removed when its work ends, so the copy goes to the main checkout's private folder
    when `root` is one (tools/local_paths.py); the pointer is the same repository-relative text either way.
    """
    from local_paths import main_checkout_local
    root = Path(root)
    private = main_checkout_local(root) or (root / '.local')
    build, short = build_id(root), norm_rva(rva)[2:]
    base = private / 'giveups' / build / short
    base.mkdir(parents=True, exist_ok=True)
    n = 1 + max([int(p.name) for p in base.iterdir() if p.name.isdigit()] or [0])
    dest = base / str(n)
    dest.mkdir()
    for name in files:
        shutil.copy2(name, dest / Path(name).name)
    return dict(kind='local', ref=f'.local/giveups/{build}/{short}/{n}')


def command_add(a):
    best_code = dict(kind='none')
    if a.best_from:
        best_code = keep_best(a.root, a.rva, a.best_from)
    elif a.note:
        best_code = dict(kind='note', ref=a.note)
    rec = dict(category=a.category, tried=a.tried, still_differs=a.still_differs, suspected_cause=a.suspected_cause,
               model=a.model, harness=a.harness, lane=a.lane, best_code=best_code)
    if a.best_similarity is not None:
        rec['best_similarity'] = a.best_similarity
    if a.best_distance is not None:
        rec['best_distance'] = a.best_distance
    if a.similarity_basis:
        rec['similarity_basis'] = a.similarity_basis
    ordered = {k: rec[k] for k in KEYS if k in rec}
    try:
        path, added = add(a.root, a.rva, ordered, draft_from=a.draft_from, draft_declarations=a.draft_declarations)
    except (ValueError, OSError) as exc:
        print(f'giveup: {exc}', file=sys.stderr)
        return 2
    print(('added to ' if added else 'already recorded in ') + path.relative_to(Path(a.root)).as_posix())
    if added and best_code['kind'] == 'none' and a.lane == 'internal':
        print('note: no best code was kept; pass --best-from <files> so the next drafter can start from it')
    return 0


def command_show(a):
    lines = lines_for(a.root, [a.rva])
    print('\n'.join(lines) if lines else f'{norm_rva(a.rva)}: no give-up recorded')
    return 0


def command_list(a):
    rows = []
    for rva, records in all_records(a.root).items():
        records = [r for r in records if not a.category or r['category'] == a.category]
        if records:
            rows.append((best(records) if best(records) is not None else -1, rva, records))
    for sim, rva, records in sorted(rows, key=lambda r: (-r[0], r[1]))[:a.limit]:
        cats = ', '.join(dict.fromkeys(r['category'] for r in records))
        print(f'{rva}\t{len(records)}\t{"" if sim < 0 else f"{sim:g}"}\t{cats}')
    print(f'{len(rows)} function(s) with give-ups')
    return 0


def command_check(a):
    root = Path(a.root)
    names = a.files or sorted(p.relative_to(root).as_posix() for p in (root / DIR).glob('*/*.json'))
    bad = 0
    build = build_id(root)
    for name in names:
        path = root / name
        codes = validate(name, path.read_text(), build) if path.is_file() else ['missing']
        if codes:
            bad += 1
            print(f'{name}: {", ".join(codes)}')
    print(f'{len(names)} record file(s), {bad} refused')
    return int(bool(bad))


def add_draft_arguments(parser):
    parser.set_defaults(note=None)
    parser.add_argument('--category', choices=CATEGORIES, help='wall class for a give-up')
    parser.add_argument('--model', help='model id that drafted the attempt (default: the last compare, then your setting)')
    parser.add_argument('--tried', action='append', help='one short try; repeat for each')
    parser.add_argument('--still-differs', help='in words, no instructions')
    parser.add_argument('--suspected-cause')
    parser.add_argument('--draft-from', type=Path, metavar='FILE', help='publish original best source')
    parser.add_argument('--draft-declarations', type=Path, metavar='DIR',
                        help='directory holding the declarations if separate from the draft source')
    score = parser.add_mutually_exclusive_group()
    score.add_argument('--best-similarity', type=float, help='measured percentage for that source')
    score.add_argument('--best-distance', type=float, help='measured alignment distance for that source')
    parser.add_argument('--similarity-basis', help='what the score measures')


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument('--root', type=Path, default=ROOT)
    sub = p.add_subparsers(dest='cmd', required=True)
    s = sub.add_parser('add')
    s.add_argument('rva')
    s.add_argument('--category', required=True, choices=CATEGORIES)
    s.add_argument('--tried', action='append', required=True, help='one short try; repeat for each')
    s.add_argument('--still-differs', required=True, help='in words, no instructions')
    s.add_argument('--suspected-cause', required=True)
    score = s.add_mutually_exclusive_group()
    score.add_argument('--best-similarity', type=float)
    score.add_argument('--best-distance', type=float)
    s.add_argument('--similarity-basis', help='what the number measures, e.g. "aligned shape similarity"')
    s.add_argument('--model', required=True)
    s.add_argument('--harness', required=True)
    s.add_argument('--lane', choices=LANES, default='internal')
    where = s.add_mutually_exclusive_group()
    where.add_argument('--best-from', nargs='+', metavar='FILE', help='copy the best source files under .local/giveups/')
    where.add_argument('--note', help='docs/cookbook-notes/<rva>-<slug>.md that holds the lesson')
    where.add_argument('--draft-from', type=Path, help='publish original best source with --best-similarity')
    s.add_argument('--draft-declarations', type=Path, metavar='DIR',
                   help='with --draft-from: directory holding the declarations if separate from the draft source')
    s.set_defaults(func=command_add)
    s = sub.add_parser('show')
    s.add_argument('rva')
    s.set_defaults(func=command_show)
    s = sub.add_parser('list')
    s.add_argument('--category', choices=CATEGORIES)
    s.add_argument('--limit', type=int, default=50)
    s.set_defaults(func=command_list)
    s = sub.add_parser('check')
    s.add_argument('files', nargs='*')
    s.set_defaults(func=command_check)
    a = p.parse_args(argv)
    return a.func(a)


if __name__ == '__main__':
    raise SystemExit(main())
