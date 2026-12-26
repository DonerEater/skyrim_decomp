"""One local gate to run after every unit (and on a whole batch before submitting).

usage: python tools/contrib_gate/unitgate.py [--draft] <unit.cpp or .h> ...
Checks, in order:
  LINT, SCREEN    tools/lint_reconstruction.py (compact header rule) and the submit screen
  LABEL           tools/check_labels.py; a GUESS name a sibling also declares is a note: label it SIBLING only if
                  you took it from there, and never rename it to avoid the note
  ORIGIN          tools/check_origin.py: an undeclared resemblance fails, a declared one is a note
  LITERAL         tools/literal_policy.py on the lines added since origin/main: the `// literal:` comment, the
                  limits and no disguised spelling (`extern const char` is the default)
  CRLF            Windows line endings
  GPL             a line shares an 8 token window with the GPL fork (powerof3/CommonLibSSE) and no window
                  with CommonLibSSE-NG: reword it, or, if it really follows that code, label it GPL and
                  state the GPL licence (attrib.py --gpl). In a unit that states the GPL licence it is a note.
  SIBLING         (note only) 80% or more of a line of 12 or more windows also occurs in an admitted sibling
                  decompilation and not in NG; usually generic code; label it if the shape came from there
  PDBNAMES        more than 9 CrashLogger names on one header's label lines
  DRAFT           (--draft) absolute addresses, sub_ names, decorated names or CI hash lines in a draft
Prints file and line numbers only, never matching source text. Exit 1 when anything is found.
Needs the index from buildindex.py. --draft skips LINT, SCREEN, LABEL and ORIGIN (drafts are not units).
"""
import json
import os
import re
import subprocess
import sys
from array import array
from bisect import bisect_left
from pathlib import Path

from _common import BUILD, INDEX, REPO, window_hashes

SIBLING_MIN = 12
PDB_MAX = 9
DRAFT_BAD = re.compile(r'\b(?:0x)?14[0-9a-fA-F]{7}\b|\bsub_[0-9A-Fa-f]{5,}\b|\?\?_|\?[A-Za-z_]\w*@@|// CI hash:')


def load(name, code):
    a = array(code)
    p = INDEX / name
    if not p.is_file():
        sys.exit(f'{p} is missing; run python tools/contrib_gate/buildindex.py first')
    with open(p, 'rb') as f:
        a.fromfile(f, os.path.getsize(p) // a.itemsize)
    return a


def has(a, v):
    i = bisect_left(a, v)
    return i < len(a) and a[i] == v


args = sys.argv[1:]
draft = '--draft' in args
args = [a for a in args if a != '--draft']


def shown(p):
    p = p.resolve()
    return p.relative_to(REPO).as_posix() if p.is_relative_to(REPO) else p.as_posix()


files = sorted({shown(Path(a).with_suffix(s)) for a in args for s in ('.h', '.cpp') if Path(a).with_suffix(s).is_file()})
if not files:
    sys.exit(__doc__)
os.chdir(REPO)
found = 0
notes = []


def report(kind, where, msg):
    global found
    found += 1
    print(f'{kind} {where}: {msg}' if where else f'{kind} {msg}')


if not draft:
    sys.path.insert(0, str(REPO / 'tools'))
    import contrib_validation
    import lint_reconstruction
    for n in files:
        for p in lint_reconstruction.lint_file('.', n, BUILD, compact=True):
            report('LINT', '', p)
    for p in contrib_validation.source_problems('.', files, BUILD):
        report('SCREEN', '', p)
    lab = subprocess.run([sys.executable, 'tools/check_labels.py', '--verbose', *files], capture_output=True, text=True)
    for line in (lab.stdout + lab.stderr).splitlines():
        if any(n in line for n in files):
            if 'if you took it from there' in line:  # a GUESS that a sibling happens to share is a valid label
                notes.append('NOTE LABEL ' + line)
            else:
                report('LABEL', '', line)
    org = subprocess.run([sys.executable, 'tools/check_origin.py', '--json', *files], capture_output=True, text=True)
    for line in org.stdout.splitlines():
        if not line.startswith('{'):
            continue
        h = json.loads(line)
        if h.get('trivial') or h.get('fork_of'):
            continue
        what = f"{h['file']} {h['function']} ~ {h['repo']} {h['path']}:{h.get('upstream_line')} similarity {h['similarity']}"
        if h.get('declared'):
            notes.append('NOTE ORIGIN declared ' + what)
        else:
            report('ORIGIN', 'undeclared', what)

sys.path.insert(0, str(REPO / 'tools'))
import literal_policy
for p in literal_policy.check_worktree(REPO, files):
    report('LITERAL', '', p)

gpl = load('gplonly.u64', 'Q')
ng = load('ng.u64', 'Q')
sib = load('sibling.u32', 'I')
for f in files:
    raw = open(f, 'rb').read()
    if b'\r' in raw:
        report('CRLF', f, 'Windows line endings; save with LF only')
    text = raw.decode('utf-8', errors='replace')
    pair = [Path(f).with_suffix(s) for s in ('.h', '.cpp')]
    gpl_labelled = any(p.is_file() and 'SPDX-License-Identifier: GPL' in p.read_text(encoding='utf-8', errors='replace')
                       for p in pair)
    pdb = 0
    for no, line in enumerate(text.splitlines(), 1):
        if line.startswith('//') and 'CRASHLOGGER_PDB' in line:
            pdb += len([n for n in line[2:].split(':', 1)[0].split(',') if n.strip()])
        if draft and DRAFT_BAD.search(line):
            report('DRAFT', f'{f}:{no}', 'absolute address, sub_ name, decorated name or CI hash line in a draft')
        ws = window_hashes(line)
        if not ws:
            continue
        if any(has(gpl, w) for w in ws) and not any(has(ng, w) for w in ws):
            if gpl_labelled:
                notes.append(f'NOTE GPL {f}:{no}: shares a run with the GPL fork; the unit states the GPL licence, '
                             'cite the file and line')
            else:
                report('GPL', f'{f}:{no}', 'shares a run with the GPL fork only: reword it, or, if it really '
                                          'follows that code, label it GPL and state the licence (attrib.py --gpl)')
        run = sum(1 for w in ws if has(sib, w & 0xFFFFFFFF) and not has(ng, w))
        if len(ws) >= SIBLING_MIN and run >= 0.8 * len(ws) and not line.lstrip().startswith('//'):
            notes.append(f'NOTE SIBLING {f}:{no}: {run} of {len(ws)} windows also occur in a sibling decompilation; '
                         'usually generic code; if the shape came from a sibling, label it')
    if f.endswith('.h') and pdb > PDB_MAX:
        report('PDBNAMES', f, f'{pdb} CrashLogger names on label lines; keep at most {PDB_MAX}, only names the code uses')
for n in notes[:20]:
    print(n)
print(f'unitgate: {len(files)} file(s), {found} finding(s), {len(notes)} note(s)')
sys.exit(1 if found else 0)
