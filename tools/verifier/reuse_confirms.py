#!/usr/bin/env python3
"""Reuse finished first-host confirmations of a PR's earlier heads.

    python3 tools/verifier/reuse_confirms.py < {"<confirm dir>": ["<earlier confirm dir>", ...], ...}

A confirmation is reused only when it passed on the registered first host and that host would be given exactly the
same task now: the same sources, comparator, recipe, compiler, symbol map and function, by hash (compare_batch.spec_key).
The task's name, which holds the PR's head, is the one thing that may differ. The run is at most two days old
(compare_batch.CONFIRM_MAX_AGE) and no newer one from the same inputs failed. A reused result is copied beside its new
task, where the record is built from it and validated like any other. Prints a JSON list of the directories that need
no run, those whose own kept result is current included.
"""
import hashlib
import json
from pathlib import Path
import shutil
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
import pipeline  # noqa: E402  (first: it puts tools/ on the path)
import compare_batch  # noqa: E402
import runners  # noqa: E402
from check_source_digest import source_digest_cache  # noqa: E402


def complete(kept, task):
    """True when the result folder holds the exact object it names and a passing report of every function."""
    try:
        result = json.loads((kept / 'result.json').read_text())
        if result['object_sha256'] != hashlib.sha256((kept / 'candidate.obj').read_bytes()).hexdigest():
            return False
        for fn in task['functions']:
            report = json.loads((kept / hex(fn['rva']) / 'report.json').read_text())
            # Siblings share the object. A misplaced passing report must not mark a different function done.
            if (report['result'] != 'pass' or report['candidate']['object_sha256'] != result['object_sha256']
                    or report['function']['build_id'] != task['build_id']
                    or any(report['function'][key] != fn[key] for key in ('rva', 'size', 'symbol'))):
                return False
        return True
    except (OSError, ValueError, KeyError, TypeError):
        return False


def adopt(source, task, files, host_id, *, ignore=None, expected_files=None):
    """Copy the passing result folder `source` to the task and mark it as the task's own."""
    kept = task['dir'] / 'confirm' / host_id
    part = kept.with_name(f'.{host_id}.part')
    try:
        shutil.rmtree(part, ignore_errors=True)
        shutil.copytree(source, part, ignore=ignore)
        shutil.rmtree(kept, ignore_errors=True)
        part.replace(kept)
        compare_batch.mark_confirm(task['dir'], task, files, host_id, 0, expected_files=expected_files)
    finally:
        shutil.rmtree(part, ignore_errors=True)


def settled(directory, donors, host_id):
    """True when `directory` needs no run: the newest finished run from the same inputs, its own or a donor's, passed.

    An older pass never stands in for a function that has failed since. One of its own is then dropped, since the
    ordinary run would accept it."""
    task = pipeline.load_task(directory)
    files, _ = pipeline.unit_manifest(task)
    runs = []  # (when it ran, whether it is the task's own, exit code, result folder)
    for place in (task['dir'], *map(Path, donors)):
        own = place == task['dir']
        try:
            named = task if own else dict(task, task_id=json.loads((place / 'task.json').read_text())['task_id'])
            code, folder = compare_batch.confirm_done(place, named, files, host_id), place / 'confirm' / host_id
            if code is not None:
                runs.append(((folder / 'result.json').stat().st_mtime, own, code, folder))
        except (OSError, ValueError, KeyError, TypeError):
            continue  # another slot may be writing or deleting it
    if not runs:
        return False
    _, own, code, folder = max(runs)
    if code != 0 or not complete(folder, task):
        if any(mine and exit_code == 0 for _, mine, exit_code, _ in runs):
            (task['dir'] / compare_batch.CONFIRM_MARK).unlink(missing_ok=True)
        return False
    if not own:
        adopt(folder, task, files, host_id)
    return True


def reuse(wanted):
    """The directories of `wanted` ({confirm directory: earlier ones}) that need no run."""
    host = runners.first_confirm_host() or runners.for_attempt()
    if not host:
        return []
    done = []
    # Nothing writes the sources meanwhile, so each folder is listed once for all of them.
    with source_digest_cache():
        for directory, donors in wanted.items():
            try:
                if settled(directory, donors, host['host_id']):
                    done.append(directory)
            except (pipeline.PipelineError, OSError, ValueError, KeyError, TypeError) as exc:
                print(f'reuse_confirms: {Path(directory).name}: confirmed again ({type(exc).__name__}: {exc})', file=sys.stderr)
    return done


if __name__ == '__main__':
    print(json.dumps(reuse(json.load(sys.stdin))))
