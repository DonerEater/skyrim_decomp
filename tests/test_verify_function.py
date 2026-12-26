"""Tests for tools/verifier/verify_function.py using only original synthetic fixtures."""
import json
from pathlib import Path
import re
import shutil
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tests'))
sys.path.insert(0, str(ROOT / 'tools' / 'verifier'))
import synthetic_pecoff as sp  # noqa: E402
sys.path.insert(0, str(ROOT / 'tools'))
import record_store  # noqa: E402
import unit_build  # noqa: E402
import verify_function as vf  # noqa: E402

LONG_HEX = re.compile(r'[0-9a-fA-F]{16,}')


class VerifyFunctionTests(unittest.TestCase):
    def setUp(self):
        self.work = Path(tempfile.mkdtemp())
        # The comparator only writes diagnostics under the checkout's private root.
        vf.PRIVATE_ROOT.mkdir(exist_ok=True)
        self.private = Path(tempfile.mkdtemp(dir=vf.PRIVATE_ROOT, prefix='test-verify-'))

    def tearDown(self):
        shutil.rmtree(self.work)
        shutil.rmtree(self.private)

    def write_inputs(self, obj=None, image=None, task_overrides=None, record_overrides=None):
        inputs = sp.inputs(obj=obj, image=image)
        task = dict(inputs['task'], **(task_overrides or {}))
        record = dict(inputs['build_record'], **(record_overrides or {}))
        paths = {}
        for name, blob in (('candidate.coff', inputs['object_bytes']), ('image.pe', inputs['image_bytes']),
                           ('recipe.json', inputs['recipe_bytes'])):
            paths[name] = self.work / name
            paths[name].write_bytes(blob)
        for name, value in (('manifest.json', inputs['manifest']), ('symbols.json', inputs['symbol_map']),
                            ('build-record.json', record)):
            paths[name] = self.work / name
            paths[name].write_text(json.dumps(value))
        paths['task-file'] = self.work / 'task-file.json'
        paths['task-file'].write_text(json.dumps({'verify_task_schema': 1, 'task': task, 'recipe': 'recipe.json',
                                                  'symbols': 'symbols.json', 'manifest': 'manifest.json'}))
        return paths

    def verify(self, paths, image=None, obj=None, diagnostics=None, **kwargs):
        report = self.work / 'out' / 'report.json'
        status, text = vf.run(paths['task-file'], obj or paths['candidate.coff'], paths['build-record.json'],
                              image or paths['image.pe'], report,
                              diagnostics or self.private / 'diagnostics.json', **kwargs)
        return status, text, json.loads(report.read_text())

    def assert_no_bytes(self, text):
        # The report and diagnostics paths are the caller's own; a checkout under a hex-named
        # directory (agent worktrees) must not fail the check. Everything else stays scanned.
        for path in (self.work / 'out' / 'report.json', self.private / 'diagnostics.json'):
            for spelling in {str(path), str(path.resolve())}:
                text = text.replace(spelling, '<caller-path>')
        for run in LONG_HEX.findall(text):
            self.fail(f'summary carries a long hex run: {run[:8]}...')

    def test_symbol_map_packed_in_an_xz_shard_is_read_and_the_copy_removed(self):
        paths = self.write_inputs()
        build = self.work / 'reports' / 'b1'
        name = f'unit-symbols/{"ab" * 32}.json'
        (build / 'unit-symbols').mkdir(parents=True)
        (build / name).write_bytes(paths['symbols.json'].read_bytes())
        record_store.pack_build(build)
        self.assertFalse((build / name).exists())
        spec = json.loads(paths['task-file'].read_text())
        spec['symbols'] = f'reports/b1/{name}'
        paths['task-file'].write_text(json.dumps(spec))
        status, text, report = self.verify(paths)
        self.assertEqual((status, report['result']), (0, 'pass'), text)
        self.assertEqual(list(self.private.glob('*.symbols.json')), [])

    def test_byte_check_still_catches_hex_outside_caller_paths(self):
        with self.assertRaises(AssertionError):
            self.assert_no_bytes(f'report {self.work / "out" / "report.json"} detail 4883ec284883ec28')

    def test_synthetic_pass_is_not_acceptance(self):
        status, text, report = self.verify(self.write_inputs())
        self.assertEqual(status, 0)
        self.assertEqual((report['result'], report['reason']), ('pass', 'all-checks-passed'))
        self.assertEqual(report['acceptance'], 'not-evaluated')
        self.assertIn('PASS', text)
        self.assertIn('not-evaluated', text)
        self.assertNotIn('matched', text.replace('nothing becomes matched', ''))
        self.assert_no_bytes(text)

    def test_unit_host_writes_the_same_report_and_diagnostics_without_a_child(self):
        for image in (None, sp.pe_image(patch={0x05: 0x90}), None):
            paths = self.write_inputs(image=image)
            report = self.work / 'out/report.json'
            diagnostics = self.private / 'diagnostics.json'
            expected = self.verify(paths)
            files = report.read_bytes(), diagnostics.read_bytes()
            with mock.patch.object(vf.subprocess, 'run', side_effect=AssertionError):
                self.assertEqual(self.verify(paths, in_process=True), expected)
            self.assertEqual((report.read_bytes(), diagnostics.read_bytes()), files)

    def test_unit_host_checks_literal_content_and_refuses_an_unsafe_result(self):
        paths = self.write_inputs()

        def refuse(report, *_):
            return dict(report, result='fail', reason='literal-content-mismatch', detail='different data')

        with mock.patch('literal_content.gate_report', refuse):
            status, _, report = self.verify(paths, in_process=True)
        self.assertEqual((status, report['reason']), (1, 'literal-content-mismatch'))
        with mock.patch('literal_content.gate_report', return_value=dict(report, detail='a' * 20)):
            with self.assertRaisesRegex(ValueError, 'hex run'):
                self.verify(paths, in_process=True)
        self.assertFalse((self.work / 'out/report.json').exists())

    def test_unit_host_retries_a_refused_detail_with_the_cli_mask(self):
        paths = self.constant_inputs()
        status, text = unit_build.verify_built(ROOT, self.work, paths['candidate.coff'], paths['image.pe'],
                                               self.private / 'diagnostics.json')
        report = json.loads((self.work / 'report.json').read_text())
        self.assertEqual((status, report['reason']), (1, 'unresolved-symbol'))
        self.assertIn('constant_<hex>', report['detail'])
        self.assert_no_bytes(text)

    def test_code_mismatch_summary_has_no_bytes(self):
        image = sp.pe_image(patch={0x05: 0x90})
        paths = self.write_inputs(image=image)
        status, text, report = self.verify(paths)
        self.assertEqual(status, 1)
        self.assertEqual(report['reason'], 'code-byte-mismatch')
        diagnostics = json.loads((self.private / 'diagnostics.json').read_text())
        self.assertTrue(diagnostics['raw'])
        for value in diagnostics['raw'].values():
            if isinstance(value, str):
                self.assertNotIn(value, text)
        self.assert_no_bytes(text)
        self.assertIn(str((self.private / 'diagnostics.json').resolve()), text)

    def test_wrong_image_rejected(self):
        paths = self.write_inputs()
        other = self.work / 'other.pe'
        other.write_bytes(sp.pe_image(link_addresses={sp.CALLEE: sp.LAYOUT[sp.OTHER_CALLEE]}))
        status, _, report = self.verify(paths, image=other)
        self.assertEqual((status, report['reason']), (1, 'image-hash-mismatch'))

    def test_short_candidate_rejected(self):
        paths = self.write_inputs(obj=sp.coff_object(code=sp.CODE[:-1]))
        status, _, report = self.verify(paths)
        self.assertEqual((status, report['reason']), (1, 'function-size-mismatch'))

    def test_task_range_over_claim_rejected(self):
        paths = self.write_inputs(task_overrides={'size': len(sp.CODE) + 4})
        status, _, report = self.verify(paths)
        self.assertEqual((status, report['reason']), (1, 'function-size-mismatch'))

    def test_unreadable_input_writes_error_record(self):
        paths = self.write_inputs()
        status, text, report = self.verify(paths, obj=self.work / 'missing.coff')
        self.assertEqual(status, 2)
        self.assertEqual(report['result'], 'error')
        self.assertEqual(report['acceptance'], 'not-evaluated')
        self.assertIn('ERROR', text)

    def constant_inputs(self, rva=None):
        """Inputs whose code refers to a constant whose name spells its value, bound at `rva` if given."""
        name = 'constant_' + '3f800000' * 4
        relocs = [(offset, name if symbol == sp.BASE else symbol, kind) for offset, symbol, kind in sp.RELOCS]
        with mock.patch.dict(sp.LAYOUT, {name: sp.LAYOUT[sp.BASE]}), mock.patch.object(sp, 'BASE', name):
            paths = self.write_inputs(obj=sp.coff_object(relocs=relocs))
        symbols = json.loads(paths['symbols.json'].read_text())
        del symbols['symbols'][name]
        if rva is not None:
            symbols['symbols'][name] = {'rva': rva, 'size': 4}
        paths['symbols.json'].write_text(json.dumps(symbols))
        return paths

    def test_a_failure_naming_a_constant_is_a_fail_and_not_a_comparator_error(self):
        for rva, reason in ((None, 'unresolved-symbol'), (sp.LAYOUT[sp.BASE] + 4, 'relocation-target-mismatch')):
            with self.subTest(reason=reason):
                status, text, report = self.verify(self.constant_inputs(rva))
                self.assertEqual((status, report['result'], report['reason']), (1, 'fail', reason))
                self.assertIn('constant_<hex>', report['detail'])
                self.assert_no_bytes(text)

    def test_a_constant_bound_to_its_address_still_passes(self):
        status, _, report = self.verify(self.constant_inputs(sp.LAYOUT[sp.BASE]))
        self.assertEqual((status, report['reason']), (0, 'all-checks-passed'))

    def test_any_other_comparator_crash_stays_an_error(self):
        paths = self.write_inputs(task_overrides={'symbol': 'f_' + 'ab' * 8})
        status, _, report = self.verify(paths)
        self.assertEqual((status, report['result']), (2, 'error'))

    def test_diagnostics_must_stay_private(self):
        paths = self.write_inputs()
        with self.assertRaisesRegex(vf.TaskFileError, 'diagnostics'):
            self.verify(paths, diagnostics=self.work / 'diagnostics.json')

    def test_task_file_schema_required(self):
        paths = self.write_inputs()
        spec = json.loads(paths['task-file'].read_text())
        spec['verify_task_schema'] = 2
        paths['task-file'].write_text(json.dumps(spec))
        with self.assertRaisesRegex(vf.TaskFileError, 'schema'):
            self.verify(paths)

    def test_report_check_refuses_unsanitized_or_accepting_reports(self):
        good = {'acceptance': 'not-evaluated', 'result': 'fail', 'reason': 'code-byte-mismatch', 'detail': 'x'}
        vf.check_report(dict(good))
        for bad in (dict(good, acceptance='accepted'), dict(good, result='matched'),
                    dict(good, result='pass'), dict(good, detail='bytes 4883ec288b09e800')):
            with self.subTest(bad=bad), self.assertRaises(ValueError):
                vf.check_report(bad)


if __name__ == '__main__':
    unittest.main()
