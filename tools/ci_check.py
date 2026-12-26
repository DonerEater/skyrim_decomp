#!/usr/bin/env python3
"""Run publication checks and build the site when the checked inputs can change.

The check is tools/check.py's own scan and validation (check.run), so nothing it fails on is
dropped. The site is built from the data that validation returned instead of validating a
second time, and its slow Git-history trend is computed in a separate process while the
validation runs.
"""
import argparse
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import time

import build_site
import check
import cookbook_notes
import draft_bundle
import giveup
import lint_reconstruction
import tool_closure
from check import ROOT

# Kept between CI runs by check.yml, which only main writes.
TREND_CHECKPOINT = '.local/revision-cache/trend-history.json'
# A larger function PR takes the full check: every path is an argument of one git command.
MAX_FUNCTION_FILES = 1000


def git_out(*args):
    return subprocess.check_output(['git', *args], cwd=ROOT).decode().strip()


def resolve_pr_base(event_base, event_head=None):
    """Return the first parent of the checked-out merge commit after proving it belongs to this event.

    GitHub builds the merge commit from the base branch tip at the moment it last computed it, while the
    event payload carries the base tip at the moment the event fired. When the base branch moves between
    the two, the payload's base is no longer the merge commit's first parent although nothing is wrong
    with the PR. The merge commit is the thing that was checked out and is scanned, so its own first
    parent is the base of the diff, provided:
    - it has exactly two parents and the second is the event's head (otherwise GitHub has not
      refreshed the merge for this push: requeue rather than check some other revision), and
    - when the event named a different base, that base is an ancestor of the first parent (the base
      branch only moved forward; a rewound or unrelated base is refused, not trusted).
    Anything else raises ValueError and the check fails closed.
    """
    parents = git_out('rev-list', '--parents', '-n', '1', 'HEAD').split()[1:]
    if len(parents) != 2:
        raise ValueError(f'checked-out revision is not a two-parent PR merge commit ({len(parents)} parents); '
                         'requeue the check so GitHub recomputes the merge')
    first_parent, second_parent = parents
    if event_head and second_parent != event_head:
        raise ValueError(f'merge commit {second_parent[:12]} does not merge the PR head {event_head[:12]} of this '
                         'event; GitHub has not refreshed the merge ref, requeue the check')
    if first_parent != event_base:
        try:
            # A shallow checkout lacks the history between the two bases; only this path pays for it.
            # Blobs must come along: a blobless result would make main() skip its own full unshallow and
            # leave the scan reading every blob through one-at-a-time promisor fetches.
            if git_out('rev-parse', '--is-shallow-repository') == 'true':
                subprocess.run(['git', 'fetch', '--no-tags', '--no-filter', '--unshallow', 'origin'],
                               cwd=ROOT, check=True)
            ancestor = subprocess.run(['git', 'merge-base', '--is-ancestor', event_base, first_parent],
                                      cwd=ROOT, capture_output=True)
        except (OSError, subprocess.CalledProcessError) as exc:
            raise ValueError(f'cannot relate the event base {event_base[:12]} to the merge commit '
                             f'first parent {first_parent[:12]} ({exc}); requeue the check') from exc
        if ancestor.returncode != 0:
            raise ValueError(f'event base {event_base[:12]} is not an ancestor of the merge commit first parent '
                             f'{first_parent[:12]}; the base branch was rewritten, requeue the check')
    return first_parent


def check_closure():
    """Fail if this process loaded a tools file that tool_closure says no check can execute.

    The closure decides which tools edits skip the full check, so a file the check really used but
    the closure missed would let such an edit through unchecked. Forked checks and the trend
    process are not visible here; the latter is a closure root and the former run check.py code.
    """
    tools = (ROOT / 'tools').resolve()
    allowed = {(tools / name).resolve() for name in tool_closure.closure(tools, tool_closure.SITE_ROOTS)}
    loaded = {Path(m.__file__).resolve() for m in list(sys.modules.values())
              if getattr(m, '__file__', None) and tools in Path(m.__file__).resolve().parents}
    unexpected = sorted(p.relative_to(tools).as_posix() for p in loaded - allowed)
    if unexpected:
        raise ValueError('tools/tool_closure.py misses files this check loaded (' + ', '.join(unexpected) +
                         '); extend the closure so edits to them take the full check')


def changed_files(base):
    """[(status, path)] of the PR. `base` must be the first parent of the merge commit that is checked out."""
    if git_out('rev-parse', 'HEAD^1') != base:
        raise ValueError('PR base is not the first parent of the checked-out merge commit')
    fields = subprocess.check_output(['git', 'diff', '--no-renames', '--name-status', '-z', base, 'HEAD'],
                                     cwd=ROOT).decode().split('\0')[:-1]
    return list(zip(fields[::2], fields[1::2]))


def function_pr_paths(base):
    """The changed files if the PR only adds units, with their notes, give-ups and drafts; otherwise None.

    A new unit is in no record, digest or index yet, and no draft includes it, so what the full check can
    find wrong is in the files themselves: `check_function_pr` runs those rules on them. A changed or
    deleted unit, a recipe or a generated file can break something the PR does not touch.
    """
    changed = changed_files(base)

    def belongs(status, path):
        if path.startswith('reconstruction/'):
            return status == 'A' and lint_reconstruction.SOURCE.fullmatch(path)
        return (cookbook_notes.NOTE_FILE.fullmatch(path) or giveup.RECORD_FILE.fullmatch(path)
                or draft_bundle.owner(path))

    if not 0 < len(changed) <= MAX_FUNCTION_FILES or not all(belongs(*row) for row in changed):
        return None
    return [path for _status, path in changed]


def check_function_pr(paths):
    count = check.check_git(ROOT, staged=True, only=paths)
    # All pairs, not the changed ones: a deleted draft can leave a header behind that the PR does not list.
    refuse_pair_problems(all_pair_problems())
    check.lint(ROOT, [path for path in paths if path.startswith('reconstruction/')])
    return count


def scoped_pr_paths(base):
    """Return changed files only if no validator, source, metadata or site input changed."""
    # These entry points are exercised by the test suite. Everything else under tools/
    # can affect validation or site generation and takes the complete path, unless it is
    # a Python file that nothing the check imports can load (tool_closure): such a file
    # never runs during validation or the site build, and the test job covers it.
    independent_tools = {'tools/ci_check.py', 'tools/merge_tooling_pr.py', 'tools/test_suite.py',
                         'tools/pr_bot.py', 'tools/pr_bot_deploy.py', 'tools/pr_bot_service.py'}
    changed = [path for _status, path in changed_files(base)]
    if len(changed) > 500:
        return None
    outside = None

    def independent(path):
        nonlocal outside
        if path in independent_tools or path.startswith(('tests/', '.github/workflows/')):
            return True
        if not (path.startswith('tools/') and path.endswith('.py') and (ROOT / path).is_file()):
            return False
        if outside is None:
            tools = ROOT / 'tools'
            inside = tool_closure.closure(tools, tool_closure.SITE_ROOTS)
            outside = {p.relative_to(ROOT).as_posix() for p in tool_closure.python_files(tools)
                       if p.relative_to(tools).as_posix() not in inside}
        return path in outside

    return changed if all(independent(path) for path in changed) else None


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--pr-base', help='Base commit named by the pull request event')
    parser.add_argument('--pr-head', help='Head commit named by the pull request event')
    args = parser.parse_args(argv)
    if args.pr_base:
        try:
            base = resolve_pr_base(args.pr_base, args.pr_head)
            paths = function_pr_paths(base)
            if paths is not None:
                count = check_function_pr(paths)
                print(f'PASS: {count} files of a function PR. No Skyrim byte comparison performed.')
                return 0
            paths = scoped_pr_paths(base)
            if paths is not None:
                # Scan the published Git blobs, including the actual indexed mode. Deletions
                # have no blob to publish and do not remove any metadata or site input here.
                count = check.check_git(ROOT, staged=True, only=paths) if paths else 0
                print(f'PASS: {count} changed files. No Skyrim byte comparison performed.')
                return 0
        except (ValueError, OSError, subprocess.CalledProcessError) as exc:
            print(f'FAIL: {exc}', file=sys.stderr)
            return 1
    try:
        incomplete_clone()
    except (ValueError, OSError, subprocess.CalledProcessError) as exc:
        print(f'FAIL: {exc}', file=sys.stderr)
        return 1
    return full_check()


def incomplete_clone():
    """Refuse a shallow or promisor clone: the full check would fetch missing blobs one request at a time."""
    if git_out('rev-parse', '--is-shallow-repository') == 'true':
        raise ValueError('incomplete clone (shallow); requeue the check with a full-history checkout')
    promisor = subprocess.run(['git', 'config', '--get-regexp', r'^remote\..*\.promisor$'],
                              cwd=ROOT, capture_output=True, text=True)
    if any(line.split()[-1] == 'true' for line in promisor.stdout.splitlines()):
        raise ValueError('incomplete clone (partial clone with missing blobs); requeue the check with a '
                         'full checkout')


def all_pair_problems():
    """Problems of every draft and give-up of the checked-out revision, and of any stray file beside them."""
    started = time.monotonic()
    names = subprocess.check_output(['git', 'ls-files', '-z', '--', giveup.DRAFT_DIR, giveup.DIR],
                                    cwd=ROOT).decode().split('\0')
    for name in filter(None, names):
        if not (draft_bundle.owner(name) or giveup.RECORD_FILE.fullmatch(name)):
            raise ValueError('unexpected path under drafts/ or data/giveups/')
    problems = giveup.git_pair_problems(ROOT, names, 'HEAD', 'HEAD')
    print(f'TIMING draft and give-up pairs ({len(names)} files) {time.monotonic() - started:.0f}s', file=sys.stderr)
    return problems


def refuse_pair_problems(problems):
    if problems:
        for name, codes in problems:
            print(f'{name}: {", ".join(codes)}', file=sys.stderr)
        raise ValueError(f'{len(problems)} draft or give-up file(s) refused')


def full_check():
    started = time.monotonic()
    with tempfile.TemporaryDirectory() as tmp:
        rows = os.path.join(tmp, 'trend-rows.json')
        trend = subprocess.Popen([sys.executable, str(Path(__file__).with_name('build_model_trend.py')),
                                  '--rows-out', rows, '--checkpoint', str(ROOT / TREND_CHECKPOINT)], cwd=ROOT)
        try:
            refuse_pair_problems(all_pair_problems())
            count, _ = check.run(then=lambda data: build_after(data, trend, rows))
            check_closure()
        except (ValueError, KeyError, TypeError, OSError, subprocess.CalledProcessError) as exc:
            print(f'FAIL: {exc}', file=sys.stderr)
            return 1
        finally:
            if trend.poll() is None:
                trend.kill()
            trend.wait()
    print(f'PASS: metadata and {count} tracked files. No Skyrim byte comparison performed.')
    print(f'TIMING full check {time.monotonic() - started:.0f}s', file=sys.stderr)
    return 0


def build_after(data, trend, rows):
    waited = time.monotonic()
    if trend.wait() != 0:
        raise ValueError('trend history failed')
    built = time.monotonic()
    build_site.build(data, rows)
    print(f'TIMING trend wait {built - waited:.0f}s, site build {time.monotonic() - built:.0f}s', file=sys.stderr)


if __name__ == '__main__':
    raise SystemExit(main())
