#!/usr/bin/env python3
"""The `unfixed-functions` label on merged PRs, and the hourly job that takes it off again.

The PR bot labels a merged PR whose merge left functions out and names them in a hidden tag in its comment. The
label goes once each is matched, or the PR's author no longer holds a live claim on one that is not.
"""
import argparse
import json
from pathlib import Path
import re
import subprocess
import sys

import claims
import pr_claims
import progress_io

LABEL = 'unfixed-functions'
TAG = re.compile(r'<!-- pr-refused ([0-9a-f ]+) -->')  # hex RVAs the merge left out
TRUSTED = ('OWNER', 'MEMBER', 'COLLABORATOR')
ROOT = Path(__file__).resolve().parents[1]


def tag(rvas):
    return f'<!-- pr-refused {" ".join(f"{r:x}" for r in sorted(rvas))} -->'


def refused(comments, merger):
    """The RVAs in the newest bot comment that carries the tag, or None. Anyone can write a comment that looks
    like one, so only the account that merged the PR and the repository's own people are believed."""
    found = None
    for row in comments:
        body = row.get('body') or ''
        trusted = (row.get('author_association') in TRUSTED
                   or bool(merger) and pr_claims.login(row.get('user')) == merger)
        if trusted and pr_claims.STICKY_MARKER.match(body) and (tags := TAG.findall(body)):
            found = [int(x, 16) for x in tags[-1].split()]
    return found


def sweep(gh, public, run=pr_claims.gh_json, repo=claims.REPO):
    """Take LABEL off each merged PR with nothing left for its author. Returns (cleared numbers, failures)."""
    rows = run('pr', 'list', '-R', repo, '--state', 'merged', '--label', LABEL, '--limit', '500',
               '--json', 'number,author,mergedBy')
    if not rows:
        return [], 0
    matched = {f['rva'] for f in public['functions'] if f['status'] == 'matched'}
    authors = {pr_claims.login(row['author']) for row in rows}

    def claimants(item):
        return {name.casefold() for name in item.get('assignees') or [item.get('author')] if name}

    # The timeline counts the merged PR as activity on the claim it links, so read it before calling one lapsed.
    items = gh.open_claims(with_activity=lambda item: bool(claimants(item) & authors) and claims.lapsed(item))
    held = {author: claims.ClaimIntervals(entry for item in items if author in claimants(item)
                                          for entry in claims.live_entries(item))
            for author in authors}
    cleared, failed = [], 0
    for row in rows:
        number = row['number']
        try:
            pages = run('api', '--paginate', '--slurp', f'repos/{repo}/issues/{number}/comments?per_page=100')
            left_out = refused([c for page in pages for c in page], pr_claims.login(row.get('mergedBy')))
            if left_out is None:
                print(f'PR #{number}: no comment names its functions, label kept', file=sys.stderr)
                continue
            if any(r not in matched and r in held[pr_claims.login(row['author'])] for r in left_out):
                continue
            run('api', '-X', 'DELETE', f'repos/{repo}/issues/{number}/labels/{LABEL}')
            cleared.append(number)
        except (RuntimeError, OSError, subprocess.SubprocessError, ValueError, KeyError) as exc:
            failed += 1
            print(f'PR #{number}: could not be checked: {exc}', file=sys.stderr)
    return cleared, failed


def main(argv=None):
    argparse.ArgumentParser(description=__doc__).parse_args(argv)
    public = progress_io.loads((ROOT / 'data/progress.json').read_text(encoding='utf-8'))
    cleared, failed = sweep(claims.GitHub(ROOT), public)
    for number in cleared:
        print(f'PR #{number}: nothing left to fix, label removed')
    return 1 if failed else 0


if __name__ == '__main__':
    sys.exit(main())
