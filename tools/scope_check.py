#!/usr/bin/env python3
"""Run the function PR scope job against a Git base and candidate commit."""
import argparse
import os
from pathlib import Path
import posixpath
import re
import subprocess
import sys

import draft_bundle
import giveup

TOOLS = Path(__file__).resolve().parent
OUTSIDE_RECONSTRUCTION = re.compile(
    r'docs/cookbook-notes/[0-9a-f]{3,8}-[a-z0-9][a-z0-9-]*\.md|'
    r'data/giveups/[a-z0-9][a-z0-9-]*/[0-9a-f]{3,8}\.json')
CHECKS = ('leakgrep', 'cookbook_notes', 'header_check', 'duplicate_rva', 'literal_policy', 'prereview')


def removed_header_includes(repo, base, head):
    """[(removed header, file)] for headers the PR deletes or moves that a file of the base still includes.

    A branch cut before that file reached main compiles on its own, and the bot then cannot resolve the includes of
    the merged tree (#5193). `base` is the pull request's base commit; main moving later is the bot's to catch.
    """
    def git(*args, ok=(0,)):
        done = subprocess.run(['git', *args], cwd=repo, capture_output=True)
        if done.returncode not in ok:
            raise RuntimeError(f'git {args[0]} failed')
        return done.stdout.decode('utf-8', 'replace') if done.returncode == 0 else None

    def diff(kind):
        return set(filter(None, git('diff', '--no-renames', '--name-only', '-z', f'--diff-filter={kind}',
                                    f'{base}...{head}', '--', 'reconstruction').split('\0')))

    deleted = diff('D')
    removed = {name for name in deleted if name.endswith('.h')}
    if not removed:
        return []
    changed = diff('AM')
    wanted = sorted({posixpath.basename(name) + '"' for name in removed})
    hits = []
    for start in range(0, len(wanted), 200):  # a command line has a length limit
        terms = [arg for term in wanted[start:start + 200] for arg in ('-e', term)]
        # The split below needs `rev:path:text`; a user's grep.lineNumber or grep.column would add fields.
        out = git('grep', '--no-color', '--no-line-number', '--no-column', '-I', '-F', *terms, base, '--',
                  'reconstruction', ok=(0, 1))
        hits += (out or '').splitlines()
    texts = {}
    for hit in hits:
        _, path, line = hit.split(':', 2)
        texts.setdefault(path, []).append(line)
    found = set()
    for path, lines in texts.items():
        if path in deleted:
            continue
        if path in changed:
            lines = git('show', f'{head}:{path}').splitlines()
        for target in filter(None, (re.match(r'\s*#\s*include\s*"([^"]+)"', line) for line in lines)):
            candidates = {posixpath.normpath(posixpath.join(folder, target[1]))
                          for folder in (posixpath.dirname(path), 'reconstruction')}
            gone = candidates & removed
            if gone and not any(git('cat-file', '-e', f'{ref}:{name}', ok=(0, 1, 128)) is not None
                                for name in candidates - removed for ref in (base, head)):
                found.update((header, path) for header in gone)
    return sorted(found)


def results(repo, base, head):
    """Yield the checks in CI order, stopping at the first failure."""
    raw = subprocess.run(['git', 'diff', '--no-renames', '--name-only', '-z', f'{base}...{head}', '--'],
                         cwd=repo, check=True, capture_output=True).stdout
    paths = os.fsdecode(raw).split('\0')
    outside = sum(not (name.startswith('reconstruction/') or OUTSIDE_RECONSTRUCTION.fullmatch(name)
                      or draft_bundle.owner(name))
                  for name in paths if name)
    if outside:
        # Paths are supplied by the PR. Only publish the count.
        yield 1, (f'scope: {outside} changed path(s) are outside reconstruction/, '
                  'docs/cookbook-notes/, data/giveups/ and drafts/\n')
        return
    for check in CHECKS:
        result = subprocess.run([sys.executable, str(TOOLS / f'{check}.py'), '--repo', str(repo),
                                 '--base', base, '--head', head], cwd=repo, capture_output=True,
                                encoding='utf-8', errors='replace')
        yield result.returncode, result.stdout + result.stderr or f'{check}: exit {result.returncode}\n'
        if result.returncode:
            return
    for header, user in removed_header_includes(repo, base, head)[:10]:
        yield 1, (f'scope: {header} is deleted or moved by this PR but {user} on the base branch still includes it. '
                  'Merge current main into your branch and update or keep that include.\n')
    problems = giveup.git_pair_problems(repo, paths, head, base)
    for name, codes in problems:
        yield 1, f'{name}: {", ".join(codes)}\n'


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--repo', type=Path, default=TOOLS.parent)
    parser.add_argument('--base', required=True)
    parser.add_argument('--head', required=True)
    args = parser.parse_args(argv)
    for code, output in results(args.repo.resolve(), args.base, args.head):
        print(output, end='')
        if code:
            return code
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
