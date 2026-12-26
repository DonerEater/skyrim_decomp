"""A new head of a PR reuses the first-host confirmations of what it left alone, and nothing else."""
import contextlib
import hashlib
import io
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile
import time
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / 'tools'), str(ROOT / 'tools/verifier')]
import pr_bot  # noqa: E402
import compare_batch  # noqa: E402
import pipeline  # noqa: E402
import reuse_confirms  # noqa: E402
import wine_confirm  # noqa: E402

A = 'reconstruction/x/A.cpp'
RECIPE = 'reconstruction/recipes/msvc-19.16.27054-o2.json'


class BotTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = pr_bot.Bot(root=ROOT, work=Path(tmp.name))
        self.bot.tree = Path(tmp.name) / 'tree'
        self.bot.config['compare_prefetch'] = False

    def test_confirmations_are_asked_for_once_per_function_and_reused_ones_do_not_run(self):
        tasks = self.bot.tree / '.local/tasks'
        dests = [tasks / 'prbot-7-bbbbbbbb-0' / f'confirm-0x{r:x}' for r in (0x10, 0x20)]
        old = tasks / 'prbot-7-aaaaaaaa-3/confirm-0x10'
        for path in (*dests, old):
            path.mkdir(parents=True)
        (old / '.confirm-done.json').write_text('{}')
        calls = []

        def run(argv, **kw):
            calls.append(Path(str(argv[1])).name)
            if calls[-1] == 'reuse_confirms.py':
                self.assertEqual(json.loads(kw['input']), {str(dests[0]): [str(old)]})
                return subprocess.CompletedProcess(argv, 0, json.dumps([str(dests[0])]).encode(), b'')
            self.assertEqual(argv[2], dests[1])
            return subprocess.CompletedProcess(argv, 0, b'', b'')
        self.bot.run, checked = run, set()
        with contextlib.redirect_stdout(io.StringIO()):
            self.bot.confirm_all(dests, checked)
        self.assertEqual((calls, checked), (['reuse_confirms.py', 'wine_confirm.py'], set(dests)))
        for answer in (b'', b'ERROR\n', b'null\n'):  # a tool that fails leaves every one to the ordinary run
            self.bot.run = lambda argv, **kw: subprocess.CompletedProcess(argv, 1, answer, b'')
            self.assertEqual(self.bot.reuse_confirms(dests), set())

    def test_only_an_all_pass_unit_can_skip_the_individual_runs(self):
        dirs = [self.bot.tree / 'prbot-7-aaaaaaaa-0' / f'confirm-{n}' for n in range(2)]
        self.bot.config['compare_workers'] = 1
        for code in (0, 1, 3, -9, None):
            calls, checked = [], set()

            def run(argv, **kw):
                calls.append(argv[2])
                if argv[2] == '--unit':
                    self.assertEqual(json.loads(kw['input']), list(map(str, dirs)))
                    if code is None:
                        raise subprocess.TimeoutExpired('python', 1)
                    return subprocess.CompletedProcess(argv, code)
                return subprocess.CompletedProcess(argv, 1 if argv[2] == dirs[0] else 0)

            self.bot.run = run
            self.bot.confirm_all(dirs, checked)
            self.assertEqual(calls, ['--unit'] if code == 0 else ['--unit', *dirs])
            self.assertEqual(checked, set(dirs))

    def test_donors_are_other_heads_of_the_same_pr_and_other_slots(self):
        def add(tree, name):
            path = self.bot.work / tree / '.local/tasks' / name
            path.mkdir(parents=True)
            return path
        wanted = {add('tree', 'prbot-7-aaaaaaaa-0'), add('tree-1', 'prbot-7-bbbbbbbb-0'), add('tree-merge', 'prbot-7-cccccccc-1')}
        for name in ('prbot-7-bbbbbbbb-0', 'prbot-77-aaaaaaaa-0', 'prbot-base-pr7-aaaaaaaa-0'):
            add('tree', name)
        self.assertEqual(set(self.bot.earlier_tasks('7-bbbbbbbb')), wanted)
        self.assertEqual(self.bot.earlier_tasks('base-pr7-bbbbbbbb'), [])


class ConfirmTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.source = self.root / 'A.cpp'
        self.source.write_text('one')
        self.symbols = self.root / 'symbols.json'
        self.symbols.write_text('old')
        self.host = 'first'
        for target, name, value in (
                (pipeline, 'load_task', self.load), (pipeline, 'unit_manifest', lambda task: (self.files(), [A])),
                (reuse_confirms.runners, 'first_confirm_host', lambda: dict(host_id=self.host))):
            patcher = mock.patch.object(target, name, value)
            patcher.start()
            self.addCleanup(patcher.stop)

    def files(self):
        return {A: self.source, 'reports/b/unit-symbols/x.json': self.symbols, 'tools/compare.py': self.source}

    def load(self, directory):
        raw = json.loads((Path(directory) / 'task.json').read_text())
        return dict(dir=Path(directory), task_id=raw['task_id'], build_id='b', compiled=A, recipe=RECIPE, symbols_repo=None,
                    functions=[dict(rva=raw['rva'], size=8, symbol='?F@@YAXXZ')])

    def confirm(self, head, rva=0x10, code=None):
        """A confirm directory; with `code` also the finished run."""
        path = self.root / f'prbot-7-{head}-0/confirm-0x{rva:x}'
        path.mkdir(parents=True)
        (path / 'task.json').write_text(json.dumps(dict(task_id=f'prbot-7-{head}-0-{rva:x}', rva=rva)))
        if code is not None:
            (path / 'confirm/first').mkdir(parents=True)
            (path / 'confirm/first/candidate.obj').write_bytes(b'object')
            (path / 'confirm/first/result.json').write_text(json.dumps(dict(
                head=head, object_sha256=hashlib.sha256(b'object').hexdigest())))
            self.write_report(path / 'confirm/first', rva, code)
            task = self.load(path)
            compare_batch.mark_confirm(path, task, self.files(), 'first', code)
        return path

    def write_report(self, source, rva, code=0, obj=b'object'):
        folder = source / hex(rva)
        folder.mkdir(exist_ok=True)
        report = dict(result='fail' if code else 'pass', candidate=dict(object_sha256=hashlib.sha256(obj).hexdigest()),
                      function=dict(build_id='b', rva=rva, size=8, symbol='?F@@YAXXZ'))
        (folder / 'report.json').write_text(json.dumps(report))

    def test_unit_run_keeps_each_report_and_the_exact_object_under_its_own_key(self):
        dirs = [self.confirm('a', rva) for rva in (0x10, 0x20)]
        host = dict(host_id=self.host, backend='local', loader='native' if sys.platform == 'win32' else 'wine')
        worker = mock.Mock()
        worker.run.return_value = (0, '')
        source = self.confirm('b', code=0) / 'confirm/first'
        self.write_report(source, 0x20)
        worker.fetch.side_effect = lambda dest: shutil.copytree(source, dest)
        with mock.patch.object(wine_confirm.runners, 'first_confirm_host', return_value=host), \
                mock.patch.object(wine_confirm.runners, 'AgentHost', return_value=worker) as agent:
            self.assertEqual(wine_confirm.run_unit(dirs), 0)
        self.assertTrue(agent.call_args.kwargs['fresh_prep'])
        self.assertEqual([fn['rva'] for fn in agent.call_args.args[1]['functions']], [0x10, 0x20])
        worker.run.assert_called_once()
        for dest, rva in zip(dirs, (0x10, 0x20)):
            kept = dest / 'confirm/first'
            self.assertEqual((kept / 'candidate.obj').read_bytes(), b'object')
            self.assertTrue((kept / hex(rva) / 'report.json').is_file())
            self.assertFalse((kept / hex(0x30 - rva)).exists())
            self.assertEqual(compare_batch.confirm_done(dest, self.load(dest), self.files(), self.host), 0)
        self.assertEqual(reuse_confirms.reuse({str(d): [] for d in dirs}), list(map(str, dirs)))

    def test_a_failed_or_incomplete_unit_run_marks_no_sibling(self):
        dirs = [self.confirm('a', rva) for rva in (0x10, 0x20)]
        source = self.confirm('b', code=0) / 'confirm/first'
        with mock.patch.object(wine_confirm, 'worker_for') as factory:
            worker = factory.return_value
            worker.fetch.side_effect = lambda dest: shutil.copytree(source, dest)
            for code in (1, 3, 0):  # sibling failed, compile timeout, missing second report
                worker.run.return_value = (code, '')
                self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
                self.assertFalse(any((d / compare_batch.CONFIRM_MARK).exists() for d in dirs))
            shutil.copytree(source / '0x10', source / '0x20')
            # A pass for the other sibling under the right directory is still the wrong report.
            self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
            self.assertFalse(any((d / compare_batch.CONFIRM_MARK).exists() for d in dirs))
            self.write_report(source, 0x20)

            def edit_during_compile(*args):
                self.symbols.write_text('changed')
                return 0, ''

            worker.run.side_effect = edit_during_compile
            self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
            self.assertFalse(any((d / compare_batch.CONFIRM_MARK).exists() for d in dirs))

    def test_a_map_edit_during_copy_cannot_give_an_old_pass_a_new_restart_key(self):
        dirs = [self.confirm('a', rva) for rva in (0x10, 0x20)]
        source = self.confirm('b', code=0) / 'confirm/first'
        self.write_report(source, 0x20)
        adopt = reuse_confirms.adopt

        def edit(*args, **kwargs):
            self.symbols.write_text('changed after the last group check')
            return adopt(*args, **kwargs)

        with mock.patch.object(wine_confirm, 'worker_for') as factory, \
                mock.patch.object(reuse_confirms, 'adopt', edit):
            factory.return_value.run.return_value = (0, '')
            factory.return_value.fetch.side_effect = lambda dest: shutil.copytree(source, dest)
            with self.assertRaisesRegex(pipeline.PipelineError, 'changed'):
                wine_confirm.run_unit(dirs)
        self.assertFalse(any((d / compare_batch.CONFIRM_MARK).exists() for d in dirs))

    def test_different_unit_inputs_and_prior_verdicts_are_left_to_individual_runs(self):
        dirs = [self.confirm('a', rva) for rva in (0x10, 0x20)]
        other = self.root / 'other.json'
        other.write_text('different')
        with mock.patch.object(wine_confirm, 'worker_for') as factory:
            with mock.patch.object(pipeline, 'unit_manifest', side_effect=[
                    (self.files(), []), ({**self.files(), 'reports/b/unit-symbols/x.json': other}, [])]):
                self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
            (dirs[1] / compare_batch.CONFIRM_MARK).write_text('{}')
            self.assertNotEqual(wine_confirm.run_unit(dirs), 0)
            factory.assert_not_called()

    def test_a_pass_from_the_same_inputs_is_copied_and_marked_as_the_new_tasks_own(self):
        old, new = self.confirm('a', code=0), self.confirm('b')
        self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [str(new)])
        self.assertEqual(json.loads((new / 'confirm/first/result.json').read_text())['head'], 'a')
        self.assertEqual(compare_batch.confirm_done(new, self.load(new), self.files(), 'first'), 0)
        self.assertEqual(reuse_confirms.reuse({str(new): []}), [str(new)])

    def test_a_copy_that_is_cut_short_is_no_confirmation(self):
        old, new = self.confirm('a', code=0), self.confirm('b')
        other_old, other = self.confirm('c', 0x20, 0), self.confirm('d', 0x20)
        real, log = shutil.copytree, io.StringIO()

        def copy(source, dest, *a, **kw):
            if '0x10' in str(source):
                Path(dest).mkdir(parents=True)
                (Path(dest) / 'result.json').write_text('{}')
                raise OSError('stopped')
            return real(source, dest, *a, **kw)
        with mock.patch.object(reuse_confirms.shutil, 'copytree', copy), contextlib.redirect_stderr(log):
            self.assertEqual(reuse_confirms.reuse({str(new): [str(old)], str(other): [str(other_old)]}), [str(other)])
        self.assertIn('confirmed again (OSError: stopped)', log.getvalue())
        self.assertFalse((new / '.confirm-done.json').exists() or any(new.glob('confirm/*')))

    def ran(self, path, days):
        then = time.time() - days * 86400
        os.utime(path / 'confirm/first/result.json', (then, then))

    def test_the_newest_run_decides_whatever_the_order_of_the_donors(self):
        good, bad = self.confirm('a', code=0), self.confirm('b', code=1)
        for index, (good_days, bad_days) in enumerate(((1.5, 0.5), (0.5, 1.5))):
            self.ran(good, good_days)
            self.ran(bad, bad_days)
            for order in ([str(good), str(bad)], [str(bad), str(good)]):
                new = self.confirm(f'c{index}{order.index(str(good))}')
                self.assertEqual(reuse_confirms.reuse({str(new): order}), [str(new)] if index else [])
                self.assertEqual((new / '.confirm-done.json').exists(), bool(index))

    def test_an_older_pass_of_the_task_itself_is_dropped_for_a_newer_failure(self):
        own, bad = self.confirm('a', code=0), self.confirm('b', code=1)
        self.ran(own, 1)
        self.assertEqual(reuse_confirms.reuse({str(own): [str(bad)]}), [])
        self.assertIsNone(compare_batch.confirm_done(own, self.load(own), self.files(), 'first'))  # so it runs again

    def test_an_own_failure_stays(self):
        own, good = self.confirm('a', code=1), self.confirm('b', code=0)
        self.ran(good, 1)
        self.assertEqual(reuse_confirms.reuse({str(own): [str(good)]}), [])
        self.assertEqual(compare_batch.confirm_done(own, self.load(own), self.files(), 'first'), 1)

    def test_an_incomplete_result_is_not_reused(self):
        for name, change in dict(object=lambda kept: (kept / 'candidate.obj').unlink(),
                                 other_object=lambda kept: (kept / 'candidate.obj').write_bytes(b'x'),
                                 report=lambda kept: (kept / '0x10/report.json').unlink(),
                                 wrong_report=lambda kept: self.write_report(kept, 0x10, obj=b'other')).items():
            with self.subTest(name):
                old, new = self.confirm('a', code=0), self.confirm('b')
                change(old / 'confirm/first')
                self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [])
                self.assertFalse((new / '.confirm-done.json').exists())
                for head in 'ab':
                    shutil.rmtree(self.root / f'prbot-7-{head}-0')

    def test_a_run_ages_out_also_after_it_was_copied(self):
        old, new, later = (self.confirm('a', code=0), self.confirm('b'), self.confirm('c'))
        self.ran(old, 1.5)
        self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [str(new)])
        real = time.time
        with mock.patch.object(compare_batch.time, 'time', lambda: real() + 86400):  # a day later
            self.assertEqual(reuse_confirms.reuse({str(new): [], str(later): [str(old), str(new)]}), [])
            # the ordinary run asks the same question, so it does not accept the kept copy either
            self.assertIsNone(compare_batch.confirm_done(new, self.load(new), self.files(), 'first'))

    def test_anything_else_is_left_to_its_own_run(self):
        def edit():
            self.source.write_text('two')

        def symbols():
            self.symbols.write_text('corrected on main')

        def host():
            self.host = 'second'

        def lost():
            shutil.rmtree(self.root / 'prbot-7-a-0/confirm-0x10/confirm')
        for name, code, rva, change in (('source', 0, 0x10, edit), ('symbols', 0, 0x10, symbols), ('host', 0, 0x10, host), ('result', 0, 0x10, lost),
                                        ('failed', 1, 0x10, None), ('function', 0, 0x20, None)):
            with self.subTest(name):
                self.source.write_text('one')
                self.symbols.write_text('old')
                self.host = 'first'
                old, new = self.confirm('a', code=code), self.confirm('b', rva)
                if change:
                    change()
                self.assertEqual(reuse_confirms.reuse({str(new): [str(old)]}), [])
                self.assertFalse((new / '.confirm-done.json').exists())
                for head in 'ab':
                    shutil.rmtree(self.root / f'prbot-7-{head}-0')


if __name__ == '__main__':
    unittest.main()
