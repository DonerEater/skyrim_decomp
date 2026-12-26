"""Tests for the local parts of tools/verifier/attempt and confirm (no Boat machine involved)."""
import base64
import json
from pathlib import Path
import shutil
import sys
import tempfile
import unittest
from unittest.mock import patch

from repo_fixture import rmtree

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools' / 'verifier'))
import disasm  # noqa: E402
import pipeline  # noqa: E402
from importlib.machinery import SourceFileLoader  # noqa: E402
import importlib.util  # noqa: E402


def load_script(name):
    loader = SourceFileLoader(name, str(ROOT / 'tools' / 'verifier' / name))
    spec = importlib.util.spec_from_loader(name, loader)
    module = importlib.util.module_from_spec(spec)
    loader.exec_module(module)
    return module

TARGET = json.loads((ROOT / 'builds/target.json').read_text())


class TaskFiles(unittest.TestCase):
    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp()).resolve()
        self.task_dir = self.tmp / '.local' / 'tasks' / 'demo-task'
        self.task_dir.mkdir(parents=True)
        (self.task_dir / 'symbols.json').write_text('{}')

    def tearDown(self):
        rmtree(self.tmp)

    def write(self, **overrides):
        task = {'build_id': TARGET['build_id'], 'compiled': 'reconstruction/skyrim_shared/inventory/ArmorRatingVisitor.cpp',
                'recipe_name': 'msvc-19.16.27054-o2',
                'functions': [{'rva': '0x73ad90', 'size': 84, 'symbol': '?F@@YAXXZ'}]}
        task.update(overrides)
        (self.task_dir / 'task.json').write_text(json.dumps(task))

    def test_minimal_task(self):
        self.write()
        task = pipeline.load_task(self.task_dir)
        self.assertEqual(task['task_id'], 'demo-task')
        self.assertEqual(task['recipe'], 'reconstruction/recipes/msvc-19.16.27054-o2.json')
        self.assertEqual(task['functions'], [{'rva': 0x73ad90, 'size': 84, 'symbol': '?F@@YAXXZ'}])
        self.assertIsNone(task['symbols_repo'])
        files, closure = pipeline.unit_manifest(task)
        self.assertEqual(closure, ['reconstruction/skyrim_shared/inventory/ArmorRatingVisitor.cpp',
                                   'reconstruction/skyrim_shared/inventory/ArmorRatingVisitor.h'])
        self.assertEqual(files[pipeline.PRIVATE_SYMBOLS], self.task_dir / 'symbols.json')
        for name in pipeline.TOOL_FILES:
            self.assertIn(name, files)
        self.assertFalse(any(name.startswith(('.local', 'data/', 'findings/')) for name in files))

    def test_unit_recipe_line_wins_over_the_task_file(self):
        repo = self.tmp / 'repo'
        (repo / 'builds').mkdir(parents=True)
        shutil.copy(ROOT / 'builds/target.json', repo / 'builds/target.json')
        (repo / 'reconstruction/recipes').mkdir(parents=True)
        for name in ('default', 'fast'):
            (repo / f'reconstruction/recipes/{name}.json').write_text('{}')
        unit = repo / 'reconstruction/a/Unit.cpp'
        unit.parent.mkdir(parents=True)
        self.write(compiled='reconstruction/a/Unit.cpp', recipe='reconstruction/recipes/default.json')
        unit.write_text('// 0x10 Unit::F\nint f();\n')
        self.assertEqual(pipeline.load_task(self.task_dir, repo)['recipe'], 'reconstruction/recipes/default.json')
        unit.write_text('// Recipe: reconstruction/recipes/fast.json\n// 0x10 Unit::F\nint f();\n')
        self.assertEqual(pipeline.load_task(self.task_dir, repo)['recipe'], 'reconstruction/recipes/fast.json')
        unit.write_text('// Recipe: reconstruction/recipes/missing.json\n')
        with self.assertRaises(pipeline.PipelineError):
            pipeline.load_task(self.task_dir, repo)

    def test_family_metadata_survives_task_loading_and_is_validated(self):
        metadata = {'origin': {'family': 'const-return', 'version': '2', 'template_digest': 'a' * 64},
                    'family_parameters': {'width': 4}, 'name_source': 'GUESS(low)'}
        self.write(functions=[{'rva': '0x73ad90', 'size': 84, 'symbol': '?F@@YAXXZ', 'family_metadata': metadata}])
        task = pipeline.load_task(self.task_dir)
        self.assertEqual(task['functions'][0]['family_metadata'], metadata)
        metadata['origin']['template_digest'] = 'bad'
        self.write(functions=[{'rva': '0x73ad90', 'size': 84, 'symbol': '?F@@YAXXZ', 'family_metadata': metadata}])
        with self.assertRaises(pipeline.PipelineError):
            pipeline.load_task(self.task_dir)

    def test_public_symbol_map_is_a_repository_path(self):
        self.write(symbols='reports/sse-steam-1-7-104/symbol-map.json')
        task = pipeline.load_task(self.task_dir)
        self.assertEqual(task['symbols_repo'], 'reports/sse-steam-1-7-104/symbol-map.json')
        self.assertEqual(task['symbols_local'], ROOT / 'reports/sse-steam-1-7-104/symbol-map.json')

    def test_invalid_tasks_are_refused(self):
        for overrides in ({'build_id': 'other-build'}, {'task_id': 'has_underscore'},
                          {'compiled': 'src/x.cpp'}, {'recipe_name': None, 'recipe': '/tmp/r.json'},
                          {'functions': []}, {'functions': [{'rva': 'zz', 'size': 1, 'symbol': 'a'}]},
                          {'functions': [{'rva': 1, 'size': 1, 'symbol': 'a'}, {'rva': 1, 'size': 2, 'symbol': 'b'}]},
                          {'symbols': 'missing.json'}, {'record_notes': 'not a list'}):
            with self.subTest(overrides=overrides):
                self.write(**overrides)
                with self.assertRaises(pipeline.PipelineError):
                    pipeline.load_task(self.task_dir)

    def test_task_dir_must_be_private(self):
        public = self.tmp / 'tasks' / 'x'
        public.mkdir(parents=True)
        with self.assertRaises(pipeline.PipelineError):
            pipeline.load_task(public)

    def test_relative_task_dir_falls_back_to_the_main_checkout(self):
        self.assertEqual(pipeline.resolve_task_dir(self.task_dir), self.task_dir)
        self.assertEqual(pipeline.resolve_task_dir('.local/tasks/not-here'),
                         (pipeline.main_checkout() / '.local/tasks/not-here').resolve())

    def test_confirm_build_block_states_what_ran(self):
        confirm = load_script('confirm')
        task = {'compiled': 'reconstruction/x/A.cpp', 'functions': [{'rva': 0x10}, {'rva': 0x20}]}
        recipe_flags = ['/nologo', '/c', '/O2']
        host = self.tmp / 'host'
        env = {'cleared': ['INCLUDE', 'LIB', 'LIBPATH', 'CL', '_CL_', 'EXTERNAL_INCLUDE'],
               'added_flags': ['/showIncludes'],
               'show_includes': {'repository_files': ['reconstruction/x/A.cpp', 'reconstruction/x/A.h'],
                                 'equals_closure': True}}
        for rva in ('0x10', '0x20'):
            (host / rva).mkdir(parents=True)
            (host / rva / 'build-record.json').write_text(json.dumps({'object_sha256': 'a' * 64, 'environment': env}))
        (host / 'compile-command.json').write_text(json.dumps(
            recipe_flags + ['/showIncludes', '/Fo/w/candidate.obj', 'reconstruction/x/A.cpp']))
        block = confirm.build_block(task, {'h': host})
        self.assertIn('self-reported', block['claim'])
        self.assertEqual(block['hosts']['h']['command_flags'], recipe_flags + ['/showIncludes'])
        self.assertEqual(block['hosts']['h']['object_sha256'], 'a' * 64)
        env['cleared'] = ['INCLUDE']
        (host / '0x10' / 'build-record.json').write_text(json.dumps({'object_sha256': 'a' * 64, 'environment': env}))
        (host / '0x20' / 'build-record.json').write_text(json.dumps({'object_sha256': 'a' * 64, 'environment': env}))
        with self.assertRaises(pipeline.PipelineError):
            confirm.build_block(task, {'h': host})
        recipe = {'flags': recipe_flags, 'compiler': {'version': '19.16.27054 x'}}
        line = confirm.reproduction(dict(task, build_id='b', recipe='r.json', symbols_repo='m.json'),
                                    {'rva': 0x10, 'symbol': '?f@@YAXXZ'}, ['reconstruction/x/A.cpp'], recipe)
        self.assertIn('env -u CL -u EXTERNAL_INCLUDE -u INCLUDE -u LIB -u LIBPATH -u _CL_', line)
        self.assertIn('/O2 /showIncludes /Fo<work>/candidate.obj reconstruction/x/A.cpp', line)

    def test_changed_files(self):
        files = {'a': '1', 'b': '2'}
        self.assertEqual(pipeline.changed_files(files, None, 'm', '/r'), ['a', 'b'])
        state = {'machine': 'm', 'remote_dir': '/r', 'files': {'a': '1', 'b': 'old'}}
        self.assertEqual(pipeline.changed_files(files, state, 'm', '/r'), ['b'])
        self.assertEqual(pipeline.changed_files(files, state, 'other', '/r'), ['a', 'b'])

    def test_remote_script_carries_spec_and_no_local_paths(self):
        self.write()
        task = pipeline.load_task(self.task_dir)
        files, _ = pipeline.unit_manifest(task)
        spec = pipeline.unit_spec(task, files, 'standing')
        script = pipeline.remote_script('/home/user/tasks/demo-task', spec, 'standing',
                                        pipeline.remote_image(task['build_id']), fresh=True)
        self.assertNotIn(str(ROOT), script)
        self.assertNotIn(str(self.tmp), script)
        self.assertIn('rm -rf repo work', script)
        self.assertIn('/home/user/private/sse-steam-1-7-104/SkyrimSE.exe', script)
        blob = script.split('printf %s ')[1].split(' ')[0]
        self.assertEqual(json.loads(base64.b64decode(blob))['files'], spec['files'])


class BindingImage(unittest.TestCase):
    """attempt binds names against a local image; without one it must refuse, not bind blind."""

    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp()).resolve()
        self.task = self.tmp / '.local/tasks/u1'
        self.task.mkdir(parents=True)
        self.image = self.tmp / 'synthetic.bin'
        self.image.write_bytes(b'synthetic')

    def tearDown(self):
        shutil.rmtree(self.tmp)

    def resolve(self, config, runner=None):
        return pipeline.binding_image(self.task, config, runner, repo=self.tmp / 'checkout')

    def local(self, image):
        return dict(backend='local', host_id='synthetic-local', image=str(image))

    def test_the_configured_image_is_used(self):
        config = dict(image=str(self.image), objdump='x')
        self.assertEqual(self.resolve(config, self.local(self.tmp / 'other')), (config, None))

    def test_a_local_runner_image_fills_a_missing_config(self):
        config, note = self.resolve(dict(objdump='x'), self.local(self.image))
        self.assertEqual(config, dict(objdump='x', image=str(self.image)))
        self.assertIn('synthetic-local', note)

    def test_no_image_anywhere_is_refused_and_names_the_files(self):
        ssh = dict(backend='ssh', host_id='synthetic-ssh', image=str(self.image))
        for runner in (None, ssh, self.local(self.tmp / 'absent')):
            with self.subTest(runner=runner), self.assertRaises(pipeline.PipelineError) as cm:
                self.resolve({}, runner)
            self.assertIn(str(self.tmp / '.local/verifier/config.json'), str(cm.exception))
            self.assertIn(str(self.tmp / 'checkout/.local/verifier/config.json'), str(cm.exception))

    def test_a_configured_image_that_is_not_a_file_is_refused(self):
        with self.assertRaisesRegex(pipeline.PipelineError, 'not a file'):
            self.resolve(dict(image=str(self.tmp / 'absent')), self.local(self.image))

    def test_attempt_refuses_before_any_machine_or_compile_and_logs_nothing(self):
        attempt = load_script('attempt')
        (self.task / 'task.json').write_text('{"drafter_model": "synthetic-model"}')
        task = dict(dir=self.task, task_id='u1', compiled='reconstruction/misc/Gadget.cpp', max_attempts=3)
        ssh = dict(backend='ssh', host_id='synthetic-ssh', image='C:/example/image')
        for runner in (None, ssh):
            never = AssertionError('used a verifier without a binding image')
            with self.subTest(runner=runner), patch.object(attempt.pipeline, 'load_task', return_value=task), \
                    patch.object(attempt.pipeline, 'lock'), patch.object(attempt.pipeline, 'load_config', return_value={}), \
                    patch.object(attempt.pipeline, 'unit_manifest', return_value=({}, [])), \
                    patch.object(attempt.pipeline, 'compiler_include_problem', return_value=None), \
                    patch('draft_worktrees.route_attempt'), patch.object(attempt, 'missing_source_message', return_value=None), \
                    patch.object(attempt.runners, 'for_attempt', return_value=runner), \
                    patch.object(attempt.pipeline, 'ensure_standing', side_effect=never), \
                    patch.object(attempt, 'run_once', side_effect=never):
                with self.assertRaisesRegex(pipeline.PipelineError, 'no target image'):
                    attempt.attempt(self.task)
            self.assertFalse((self.task / 'attempts.jsonl').exists())
            self.assertFalse((self.task / 'attempts').exists())


class SideBySide(unittest.TestCase):
    def test_parse_and_mark_differences(self):
        target = disasm.parse('  140001000: 48 83 ec 28    sub rsp, 0x28\n  140001004: c3    ret\n', 0x140001000)
        candidate = disasm.parse('       0: 48 83 ec 28    sub rsp, 0x28\n'
                                 '       4: e8 00 00 00 00    call 0x9\n'
                                 '      0000000000000005:  IMAGE_REL_AMD64_REL32  F\n', 0)
        self.assertEqual(target[1][:2], [4, 'c3'])
        self.assertIn('<REL32 F>', candidate[1][2])
        text = disasm.side_by_side(target, candidate)
        self.assertIn('first differing row 1', text.splitlines()[0])
        self.assertTrue(text.splitlines()[4].startswith('*'))
        self.assertTrue(text.splitlines()[3].startswith(' '))

    def test_relocation_placeholder_rows_are_not_marked(self):
        target = disasm.parse('  140001000: e8 fb 0f 00 00    call 0x140002000\n'
                              '  140001005: 8b 05 10 00 00 00    mov eax, [rip+0x10]\n', 0x140001000)
        candidate = disasm.parse('       0: e8 00 00 00 00    call 0x5\n'
                                 '      0000000000000001:  IMAGE_REL_AMD64_REL32  F\n'
                                 '       5: 8b 0d 00 00 00 00    mov ecx, [rip]\n'
                                 '      0000000000000007:  IMAGE_REL_AMD64_REL32  G\n', 0)
        lines = disasm.side_by_side(target, candidate).splitlines()
        self.assertTrue(lines[3].startswith(' '), lines[3])
        self.assertTrue(lines[4].startswith('*'), lines[4])
        self.assertIn('first differing row 1', lines[0])

    def test_missing_inputs_give_a_reason(self):
        path, why = disasm.write_side_by_side('/nonexistent/x', None, None, 'x.obj', 'f', 0, 1)
        self.assertIsNone(path)
        self.assertIn('llvm-objdump', why)


class CompilerIncludeRoots(unittest.TestCase):
    """The local check that the compiler, given only the recipe's /I roots, finds every include."""

    def setUp(self):
        self.repo = Path(tempfile.mkdtemp()).resolve()
        for area in ('a', 'b', 'recipes'):
            (self.repo / 'reconstruction' / area).mkdir(parents=True)
        (self.repo / 'reconstruction/b/B.h').write_text('#pragma once\n')
        self.recipe('plain', ['/nologo', '/c', '/O2'])

    def tearDown(self):
        rmtree(self.repo)

    def recipe(self, name, flags):
        (self.repo / f'reconstruction/recipes/{name}.json').write_text(json.dumps({'flags': flags}))
        return f'reconstruction/recipes/{name}.json'

    def problem(self, include, recipe='reconstruction/recipes/plain.json'):
        (self.repo / 'reconstruction/a/A.cpp').write_text(f'#include "{include}"\n')
        return pipeline.compiler_include_problem({'compiled': 'reconstruction/a/A.cpp', 'recipe': recipe}, self.repo)

    def test_root_relative_include_is_refused_without_a_root(self):
        # The closure accepts it through INCLUDE_ROOTS, so only this check stops the C1083 upload.
        import source_digest
        (self.repo / 'reconstruction/a/A.cpp').write_text('#include "b/B.h"\n')
        self.assertIn('reconstruction/b/B.h', source_digest.include_closure(self.repo, 'reconstruction/a/A.cpp'))
        problem = self.problem('b/B.h')
        self.assertIsNotNone(problem)
        self.assertIn('/I reconstruction', problem)
        self.assertNotIn('../<area>', problem)

    def test_relative_includes_pass(self):
        self.assertIsNone(self.problem('../b/B.h'))
        (self.repo / 'reconstruction/a/S.h').write_text('#pragma once\n')
        self.assertIsNone(self.problem('S.h'))

    def test_a_recipe_root_is_honoured(self):
        for flags in (['/I', 'reconstruction'], ['/Ireconstruction'], ['-I', 'reconstruction']):
            with self.subTest(flags=flags):
                self.assertIsNone(self.problem('b/B.h', self.recipe('rooted', ['/c'] + flags)))

    def test_recipe_include_roots(self):
        self.assertEqual(pipeline.recipe_include_roots(['/c', '/I', 'x', '-Iy', '/O2']), ('x', 'y'))
        self.assertEqual(pipeline.recipe_include_roots(['/nologo', '/c', '/O2', '/GR']), ())

    def test_legacy_recipes_stay_rootless_and_variants_only_add_the_root(self):
        # Existing recipe hashes/settings stay unchanged; new variants add only the modeled root.
        for path in sorted((ROOT / 'reconstruction/recipes').glob('*.json')):
            with self.subTest(recipe=path.name):
                value = json.loads(path.read_text())
                if path.stem.endswith('-reconstruction'):
                    original = json.loads(path.with_name(path.stem.removesuffix('-reconstruction') + '.json').read_text())
                    self.assertEqual(value, dict(original, flags=original['flags'] + ['/I', 'reconstruction']))
                    self.assertEqual(pipeline.recipe_include_roots(value['flags']), ('reconstruction',))
                elif path.stem.endswith('-root-includes'):
                    original = json.loads(path.with_name(path.stem.removesuffix('-root-includes') + '.json').read_text())
                    self.assertEqual(value, dict(original, flags=original['flags'] + ['/Ireconstruction']))
                    self.assertEqual(pipeline.recipe_include_roots(value['flags']), ('reconstruction',))
                else:
                    self.assertEqual(pipeline.recipe_include_roots(value['flags']), ())


class AttemptCharge(unittest.TestCase):
    """Which runs count against a unit's attempt budget."""

    def setUp(self):
        self.attempt = load_script('attempt')
        self.tmp = Path(tempfile.mkdtemp()).resolve()
        self.log = self.tmp / 'attempts.jsonl'

    def tearDown(self):
        rmtree(self.tmp)

    def log_run(self, code):
        counted, free = self.attempt.charge(code, False, self.log)
        with open(self.log, 'a') as f:
            f.write(json.dumps({'exit': code, 'counted': counted, **({'free_compile_failure': True} if free else {})})
                    + '\n')
        return counted, free

    def test_compile_failures_are_free_up_to_the_cap(self):
        cap = self.attempt.FREE_COMPILE_FAILURES
        self.assertEqual(cap, 3)
        for _ in range(cap):
            self.assertEqual(self.log_run(3), (False, True))
        self.assertEqual(self.log_run(3), (True, False))
        self.assertEqual(self.attempt.counted_attempts(self.log), 1)

    def test_comparisons_always_count_and_do_not_use_the_free_failures(self):
        self.assertEqual(self.log_run(1), (True, False))
        self.assertEqual(self.log_run(0), (True, False))
        self.assertEqual(self.log_run(3), (False, True))
        self.assertEqual(self.attempt.counted_attempts(self.log), 2)

    def test_binding_only_runs_never_count(self):
        self.assertEqual(self.attempt.charge(1, True, self.log), (False, False))

    def test_host_refusals_never_count_and_use_no_free_failure(self):
        for code in (42, 43, 44, 45):
            self.assertEqual(self.log_run(code), (False, False))
        self.assertEqual(self.attempt.counted_attempts(self.log), 0)
        self.assertEqual(self.log_run(3), (False, True))
        # Comparator errors (2) and anything unknown still count.
        self.assertEqual(self.log_run(2), (True, False))
        self.assertEqual(self.log_run(7), (True, False))

    def test_tier_budgets_count_independently(self):
        self.log.write_text(''.join(json.dumps(row) + '\n' for row in [
            {'counted': True}, {'counted': True},
            {'counted': True, 'tier': 'fallback'},
            {'counted': False, 'tier': 'first', 'free_compile_failure': True}]))
        self.assertEqual(self.attempt.counted_attempts(self.log), 2)
        self.assertEqual(self.attempt.counted_attempts(self.log, 'fallback'), 1)
        self.assertEqual(self.attempt.charge(3, False, self.log, 'fallback'), (False, True))

    def test_old_logs_without_the_field(self):
        self.log.write_text(json.dumps({'exit': 3, 'counted': True}) + '\n')
        self.assertEqual(self.attempt.charge(3, False, self.log), (False, True))
        self.assertEqual(self.attempt.counted_attempts(self.log), 1)


class ReproduceSummaries(unittest.TestCase):
    def test_a_reproduced_unit_is_built_with_the_compiler_its_recipe_names(self):
        import reproduce_records
        import toolsets
        by_toolset = {}
        for path in sorted((reproduce_records.REPO / 'reconstruction/recipes').glob('*.json')):
            name = path.relative_to(reproduce_records.REPO).as_posix()
            by_toolset.setdefault(toolsets.toolset_of_recipe(reproduce_records.REPO, name), name)
        self.assertIn(toolsets.HAVOK, by_toolset)
        with tempfile.TemporaryDirectory() as tmp:
            symbols = Path(tmp) / 'symbols.json'
            symbols.write_text('{}')
            for toolset, recipe in by_toolset.items():
                record = {'source': {'compiled': 'reconstruction/a/B.cpp'}, 'recipe': {'path': recipe},
                          'symbol_map': {'path': str(symbols)},
                          'runs': [{'report': {'function': {'rva': 0x10, 'size': 4, 'symbol': 'f'}}}]}
                [(task, _)] = reproduce_records.units([record], {'build_id': 'b'}, set(), tmp)
                self.assertEqual(task['toolset'], toolset)

    def test_each_run_keeps_its_own_summary(self):
        sys.path.insert(0, str(ROOT / 'tools' / 'verifier'))
        import reproduce_records
        with tempfile.TemporaryDirectory() as tmp:
            first = reproduce_records.save_summary(tmp, {'records': 247}, now=0)
            second = reproduce_records.save_summary(tmp, {'records': 8}, now=0)
            self.assertNotEqual(first, second)
            self.assertEqual(json.loads(first.read_text()), {'records': 247})
            self.assertEqual(json.loads(second.read_text()), {'records': 8})
            self.assertEqual(json.loads((Path(tmp) / 'summary.json').read_text()), {'records': 8})
            self.assertEqual(len(list((Path(tmp) / 'summaries').iterdir())), 2)


class ComparatorErrorHandling(unittest.TestCase):
    """A comparator that stops before a verdict must stay visible and must not skip binding."""

    def setUp(self):
        self.tmp = Path(tempfile.mkdtemp()).resolve()
        self.addCleanup(shutil.rmtree, self.tmp, True)
        self.task = {'functions': [{'rva': 0x1000, 'size': 8, 'symbol': 'synthetic'}]}
        (self.tmp / '0x1000').mkdir()

    def write(self, record):
        (self.tmp / '0x1000' / 'report.json').write_text(json.dumps(record))

    def test_error_record_triggers_binding_and_a_fail_report_does_not(self):
        attempt = load_script('attempt')
        self.write({'verify_function': 'comparator-error', 'result': 'error', 'detail': 'Traceback\nValueError: stopped'})
        self.assertTrue(attempt.comparator_errored(self.task, self.tmp))
        self.write({'result': 'fail', 'reason': 'code-byte-mismatch'})
        self.assertFalse(attempt.comparator_errored(self.task, self.tmp))
        (self.tmp / '0x1000' / 'report.json').unlink()
        self.assertFalse(attempt.comparator_errored(self.task, self.tmp))

    def test_function_line_names_the_comparator_complaint(self):
        self.write({'verify_function': 'comparator-error', 'result': 'error', 'detail': 'Traceback\nValueError: stopped early'})
        line, result = pipeline.function_line(self.task['functions'][0], self.tmp / '0x1000', self.tmp / 'missing.obj')
        self.assertEqual(result, 'error')
        self.assertIn('stopped early', line)


if __name__ == '__main__':
    unittest.main()
