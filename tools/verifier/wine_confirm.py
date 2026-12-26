#!/usr/bin/env python3
"""Prepare the registered first host's comparator output with fresh checks for CI confirmation."""
import argparse
import json
from pathlib import Path
import sys
import tempfile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import pipeline
import runners
import compare_batch
import reuse_confirms


def worker_for(host, task):
    local_loader = 'native' if sys.platform == 'win32' else 'wine'
    if not host or (host.get('backend'), host.get('loader')) not in {('local', local_loader), ('ssh', 'native')}:
        raise runners.RunnerError('CI first-host preparation requires the configured local or native SSH runner')
    return runners.AgentHost(host, task, log=print, fresh_prep=True)


def run(directory):
    task = pipeline.load_task(directory)
    files, _ = pipeline.unit_manifest(task)
    # The record binds the registered first host's output. Another host (the attempt fallback while the
    # first host is down) would leave a result the record refuses, so a down first host fails the run as
    # infrastructure (exit 2, retried later) rather than turning into a refused function.
    host = runners.first_confirm_host() or runners.for_attempt()
    kept = compare_batch.confirm_done(task['dir'], task, files, host and host.get('host_id'))
    if kept is not None:
        return kept  # an earlier run (batched or before a restart) already confirmed these exact sources
    worker = worker_for(host, task)
    code, _ = worker.run(files, task['dir'] / '.confirm-stage' / host['host_id'])
    worker.fetch(task['dir'] / 'confirm' / host['host_id'])
    compare_batch.mark_confirm(task['dir'], task, files, host['host_id'], code)
    return code


def run_unit(directories):
    """One fresh compile, with an independent comparison and restart mark for each sibling.

    The host compares the functions separately against the same object. Only the task name and
    function may differ between requests. Any failure leaves the verdict to the individual runs.
    """
    host = runners.first_confirm_host()
    if not host or len(directories) < 2:
        return 2
    label = host['host_id']

    def inputs(task, files):
        spec = pipeline.unit_spec(task, files, label)
        del spec['task_id'], spec['functions']
        return spec

    jobs, functions = [], {}
    for directory in directories:
        task = pipeline.load_task(directory)
        if len(task['functions']) != 1 or (task['dir'] / compare_batch.CONFIRM_MARK).exists():
            return 2
        files, _ = pipeline.unit_manifest(task)
        spec = inputs(task, files)
        if not jobs:
            common = spec
        fn = task['functions'][0]
        if spec != common or fn['rva'] in functions:
            return 2
        functions[fn['rva']] = fn
        jobs.append((task, files))

    first, files = jobs[0]
    unit = dict(first, functions=list(functions.values()))
    worker = worker_for(host, unit)
    with tempfile.TemporaryDirectory(dir=first['dir']) as stage:
        source = Path(stage) / label
        code, _ = worker.run(files, Path(stage))
        worker.fetch(source)
        if code or not reuse_confirms.complete(source, unit):
            return code or 2
        # A mark hashes the inputs on disk. Don't let an edit during the compile give the
        # old result a new key, even when only one sibling's copy of a packed map changed.
        if any(inputs(task, files) != common for task, files in jobs):
            return 2
        # Keep the host's files verbatim (including the run time used by reuse), but only this
        # function's report directory. Copying all sibling directories each time would be quadratic.
        names = {hex(rva) for rva in functions}
        for task, files in jobs:
            others = names - {hex(task['functions'][0]['rva'])}
            reuse_confirms.adopt(source, task, files, label, expected_files=common['files'],
                                 ignore=lambda path, _: others if Path(path) == source else set())
    return 0


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('task', type=Path, nargs='?')
    parser.add_argument('--unit', action='store_true', help='read a JSON list of sibling task directories on stdin')
    args = parser.parse_args()
    if args.unit == (args.task is not None):
        parser.error('supply a task directory or --unit')
    try:
        return run_unit(json.load(sys.stdin)) if args.unit else run(args.task)
    except Exception as exc:
        print(f'{type(exc).__name__}: {exc}', file=sys.stderr)  # the caller's private log
        print('ERROR: first-host preparation infrastructure failed; see private runner diagnostics.')
        return 2


if __name__ == '__main__':
    raise SystemExit(main())
