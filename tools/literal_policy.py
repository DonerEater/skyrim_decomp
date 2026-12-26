#!/usr/bin/env python3
"""The string literal rule for unit sources, on the lines a change adds (docs/authorizations.md, #4950).

    python3 tools/literal_policy.py --base <commit> --head <commit>     PR CI (tools/scope_check.py)

tools/contrib_gate/unitgate.py runs the same check on the working tree. A literal is the exception, `extern const
char` the default. Each added literal needs one of the comments in FORMS alone on the line above it (a trailing one would be
refused by the lint as a label),
and game text is limited per function (MAX_LENGTH, MAX_DISTINCT, MAX_TOTAL; APPROVED_DISTINCT records the functions
a maintainer approved for more texts). Text spelled another way is refused.
Output names the file, the line and a length only, never the text. Whether the text is of an allowed kind is the
reviewer's call: no script can tell a key from a line of dialogue.
"""
import argparse
import re
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from lint_reconstruction import COMMUNITY_LABEL, LIBRARY_NOTICES  # noqa: E402
from rva_headers import claimed_rvas  # noqa: E402

MAX_LENGTH, MAX_DISTINCT, MAX_TOTAL = 32, 8, 128
# Distinct texts for single functions (docs/authorizations.md, #5173), by RVA. It holds only in a unit that claims that
# function and no other (rva_headers, as the bot reads claims); the other limits stay.
APPROVED_DISTINCT = {0x3803a0: 9, 0x9cfa60: 9}
REASONS = ('length folded', 'compared inline', 'copied inline', 'empty string')
FORMS = tuple(f'// literal: OBSERVED; {r}' for r in REASONS) + ('// literal: LIBRARY',)
FORM = re.compile(r'//\s*literal: (?:OBSERVED; (?:' + '|'.join(REASONS) + r')|(LIBRARY))(?![\w-])')
TOKEN = re.compile(r'''(?P<comment>//[^\n]*|/\*.*?(?:\*/|\Z))
    |(?P<include>^[ \t]*\#[ \t]*include[^\n]*)
    |(?P<raw>(?<![\w])(?:u8|[uUL])?R"(?P<tag>[^()\\\s"]{0,16})\(.*?\)(?P=tag)")
    |(?P<string>(?:(?<![\w])(?:u8|[uUL]))?"(?:[^"\\\n]|\\.)*")
    |(?P<char>(?<![0-9A-Fa-f])'(?:[^'\\\n]|\\.)+'|(?<=u8)'(?:[^'\\\n]|\\.)+')
    |(?P<word>\w+)
    |(?P<punct>[^\w\s])''', re.S | re.M | re.X)
ESCAPE = re.compile(r'\\(x[0-9A-Fa-f]+|[0-7]{1,3}|u[0-9A-Fa-f]{4}|U[0-9A-Fa-f]{8}|.)')
CONTAINER = re.compile(r'\b(namespace|class|struct|union|enum|extern)\b')
PACKED = re.compile(r'0[xX]((?:[0-9A-Fa-f]{8}){1,2})[uUlL]*')
SUFFIXES = ('.h', '.cpp')


def length_of(literal):
    """Characters between the quotes, an escape counting as one."""
    return len(ESCAPE.sub('.', literal[literal.index('"') + 1:-1]))


def disguised_escape(literal):
    """A hex, universal or octal escape; a lone `\\0` is an ordinary terminator."""
    return any(e[0] in 'xuU01234567' and len(e) > (e[0] in '01234567') or e in '1234567'
               for e in ESCAPE.findall(literal))


def printable(digits):
    return all(0x20 <= b < 0x7f for b in bytes.fromhex(digits))


def scan(text):
    """(strings, problems, comments): the literals of `text` as (line, spelling, function), disguises as
    (line, message), and the comments by line as (text, alone on its line)."""
    strings, problems, comments = [], [], {}
    braces = []        # the function each open brace belongs to, None for a namespace, class and the like
    header = []        # code since the last ; { or }
    lists = []         # character constants in each open brace
    stores, packed = [], []
    exempt = 0         # parenthesis depth inside static_assert(...)
    parens = []        # open parentheses at each brace, to tell a list element from a call argument
    depth = 0
    previous = ''
    for m in TOKEN.finditer(text):
        kind, value = m.lastgroup, m.group()
        if kind == 'tag':
            kind = 'raw'
        line = text.count('\n', 0, m.start()) + 1
        if kind == 'comment':
            alone = not text[text.rfind('\n', 0, m.start()) + 1:m.start()].strip()
            comments[line] = (value, alone)
            continue
        if kind == 'include':
            continue
        function = next((b for b in braces if b is not None), None)
        if exempt:
            exempt += {'(': 1, ')': -1}.get(value, 0)
            previous = value
            continue
        if value == '(' and previous == 'static_assert':
            exempt = 1
        elif kind == 'raw':
            problems.append((line, 'raw string literal'))
        elif kind == 'string' and previous != 'extern':
            if previous.endswith('"'):
                problems.append((line, f'split string: a {length_of(value)} character piece follows another literal'))
            if disguised_escape(value):
                problems.append((line, f'numeric escape in a literal of {length_of(value)} characters'))
            strings.append((line, value, function))
        elif kind in ('char', 'word'):
            # A lone record tag ('ABCD', 0x44434241) is an ordinary constant; text spelled this way comes in runs that
            # are stored or listed. An escape such as '\\0' is no text.
            body = value[1:-1] if kind == 'char' else ''
            digits = PACKED.fullmatch(value) if kind == 'word' else None
            element = bool(lists) and previous in ('{', ',') and depth == parens[-1]
            # through a pointer or an index; a named or enumerator constant is not a store
            stored = previous == '=' and ('*' in header or ']' in header) and header[-2] not in ('=', '!', '<', '>')
            if len(body) == 1 and body != ' ':
                if element:
                    lists[-1][0].append(line)
                if stored:
                    stores.append((line, function))
            elif (len(body) > 1 and body[0] != '\\') or (digits and printable(digits[1])):
                if element:
                    lists[-1][1].append(line)
                if stored:
                    packed.append((line, function))
        elif value == '{':
            head = ' '.join(header)
            braces.append(None if CONTAINER.search(head) and '(' not in head else m.start())
            lists.append(([], []))  # character constants, constants packing text
            parens.append(depth)
        elif value == '}' and braces:
            braces.pop()
            chars, words = lists.pop()
            parens.pop()
            for found, least, what in ((chars, 4, 'character constants'), (words, 3, 'constants that spell text')):
                if len(found) >= least:
                    problems.extend((n, f'braced list of {len(found)} {what}') for n in sorted(set(found)))
        depth += {'(': 1, ')': -1}.get(value, 0)
        header = [] if value in (';', '{', '}') else header + [value]
        previous = value if kind != 'string' else '"'
    for found, least, what in ((stores, 3, 'character constants stored one by one'),
                               (packed, 3, 'constants that spell text stored one by one')):
        for function in {f for _n, f in found}:
            lines = [n for n, f in found if f == function]
            if len(lines) >= least:
                problems.extend((n, f'{len(lines)} {what}') for n in sorted(set(lines)))
    return strings, problems, comments


def cites_library(text):
    """A COMMUNITY label of a library whose text the unit carries under a notice; a names-only source is none."""
    cited = {m[1].casefold() for m in COMMUNITY_LABEL.finditer(text)}
    return any(repo.casefold() in cited for repo in LIBRARY_NOTICES)


def partner_of(path):
    """The other file of a unit's .h/.cpp pair."""
    return path[:-4] + '.h' if path.endswith('.cpp') else path[:-2] + '.cpp'


def check_text(path, text, added=None, partner=''):
    """['file:line: message'] for `text`, looking only at the line numbers in `added` (None: every line).
    `partner` is the text of the unit's other file, where the library label may stand."""
    strings, problems, comments = scan(text)
    new = (lambda n: True) if added is None else added.__contains__
    out = [(n, message) for n, message in problems if new(n)]
    library_file = cites_library(text + '\n' + partner)
    claimed = claimed_rvas([text, partner])
    most = APPROVED_DISTINCT.get(min(claimed), MAX_DISTINCT) if len(claimed) == 1 else MAX_DISTINCT
    counted = {}
    for line, spelling, function in strings:
        if not new(line):
            continue
        size = length_of(spelling)
        above, alone = comments.get(line - 1, ('', False))
        form = FORM.match(above) if alone else None
        if not form:
            out.append((line, f'string literal of {size} characters without a `// literal:` comment; declare an '
                              '`extern const char`, or if the code needs the characters or the length see '
                              'docs/contributor-playbook.md, "Values"'))
            continue
        if form[1]:  # a recorded library's own text: no limits, the notice and the label carry it
            if not library_file:
                out.append((line, f'`// literal: LIBRARY` ({size} characters) in a unit with no COMMUNITY '
                                  'label of a library in LIBRARY_NOTICES (tools/lint_reconstruction.py)'))
            continue
        if form.group().endswith('empty string') and size:
            out.append((line, f'`empty string` comment on a literal of {size} characters'))
        if size > MAX_LENGTH:
            out.append((line, f'literal of {size} characters, over {MAX_LENGTH}: needs a maintainer'))
        texts = counted.setdefault(function, {})
        if spelling not in texts:
            texts[spelling] = size
            if len(texts) == most + 1:
                out.append((line, f'more than {most} distinct literals in one function: needs a maintainer'))
            total = sum(texts.values())
            if total > MAX_TOTAL >= total - size:
                out.append((line, f'literals of {total} characters in one function, over {MAX_TOTAL}: '
                                  'needs a maintainer'))
    return [f'{path}:{n}: {message}' for n, message in sorted(set(out))]


def added_lines(diff):
    """{path: line numbers} a `-U0` diff adds; a line its file also removes (moved, re-indented) is not new."""
    out, removed, added, path, number = {}, set(), [], None, 0

    def flush():
        if path:
            new = {n for n, body in added if body.strip() not in removed}
            if new:
                out[path] = new
        removed.clear()
        added.clear()
    for line in diff.split('\n'):
        if line.startswith('diff --git'):
            flush()
            path, number = None, 0
        elif line.startswith('@@'):
            number = int(re.search(r'\+(\d+)', line)[1])
        elif not number and line.startswith('+++ '):
            path = line[6:].rstrip('\t') if line.startswith('+++ b/') else None
        elif number and line.startswith('+'):
            added.append((number, line[1:]))
            number += 1
        elif number and line.startswith('-'):
            removed.add(line[1:].strip())
    flush()
    return out


def git(repo, *args):
    done = subprocess.run(['git', '-c', 'core.quotePath=false', *args], cwd=repo, check=True, capture_output=True)
    return done.stdout.decode('utf-8', errors='replace')


def diff(repo, *args):
    return added_lines(git(repo, 'diff', '-U0', '-M', '--no-color', '--no-ext-diff', '--src-prefix=a/',
                           '--dst-prefix=b/', *args))


def check_range(repo, base, head):
    out = []
    for path, lines in sorted(diff(repo, f'{base}...{head}', '--', 'reconstruction', 'drafts').items()):
        if path.endswith(SUFFIXES):
            try:
                partner = git(repo, 'show', f'{head}:{partner_of(path)}')
            except subprocess.CalledProcessError:  # a unit of one file
                partner = ''
            out += check_text(path, git(repo, 'show', f'{head}:{path}'), lines, partner)
    return out


def check_worktree(repo, paths, base='origin/main'):
    """The same for files of a working tree, against where it left `base`; a file git does not know is all new."""
    repo = Path(repo)
    try:
        since = git(repo, 'merge-base', base, 'HEAD').strip()
        known = set(git(repo, 'ls-files', '--', *paths).split('\n'))
        changed = diff(repo, since, '--', *paths)
    except subprocess.CalledProcessError:  # no such base here: everything counts
        known, changed = set(), {}
    out = []
    for path in paths:
        lines = changed.get(path, set()) if path in known else None
        if lines is None or lines:
            other = repo / partner_of(path)
            partner = other.read_text(encoding='utf-8', errors='replace') if other.is_file() else ''
            out += check_text(path, (repo / path).read_text(encoding='utf-8', errors='replace'), lines, partner)
    return out


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--repo', type=Path, default=Path(__file__).resolve().parent.parent)
    parser.add_argument('--base', required=True)
    parser.add_argument('--head', required=True)
    args = parser.parse_args(argv)
    problems = check_range(args.repo.resolve(), args.base, args.head)
    for problem in problems:
        # The path is supplied by the PR: keep it on one line.
        print(''.join(c if c.isprintable() else '?' for c in problem))
    print(f'literal_policy: {len(problems)} finding(s)')
    return 1 if problems else 0


if __name__ == '__main__':
    sys.exit(main())
