"""export_pack opens a Ghidra project under a dot-prefixed folder through a temporary alias (#2140).
Synthetic folders only; no Ghidra, no game data."""
from pathlib import Path
import sys
import tempfile
import unittest
from unittest.mock import patch

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools' / 'ghidra'))
import export_pack as ep  # noqa: E402


class ProjectLocatorTests(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.root = Path(self.temp.name).resolve()

    def test_dot_prefixed_project_is_opened_through_a_dot_free_alias(self):
        project = self.root / '.local' / 'ghidra'
        project.mkdir(parents=True)
        (project / 'skyrim.gpr').write_text('synthetic project')
        with ep.project_locator(project) as located:
            alias = Path(located)
            self.assertFalse(any(part.startswith('.') for part in alias.parts[1:]))
            self.assertEqual((alias / 'skyrim.gpr').read_text(), 'synthetic project')
        self.assertFalse(alias.exists())
        self.assertTrue((project / 'skyrim.gpr').is_file())  # removing the alias keeps the project

    def test_dot_free_project_is_used_as_given(self):
        project = self.root / 'ghidra'
        project.mkdir()
        with ep.project_locator(project) as located:
            self.assertEqual(located, str(project))

    def test_run_ghidra_passes_the_alias(self):
        project = self.root / '.local' / 'ghidra'
        project.mkdir(parents=True)
        out = self.root / 'out'
        seen = []

        def call(cmd, **kw):
            seen.append(cmd[1])
            self.assertTrue(Path(cmd[1]).is_dir())
            out.mkdir()
            (out / 'meta.tsv').write_text('')
            return 0
        cfg = {'java_home': 'synthetic', 'analyze_headless': 'synthetic', 'project_dir': str(project),
               'project_name': 'skyrim', 'program': 'SkyrimSE.exe'}
        with patch.object(ep.subprocess, 'call', side_effect=call):
            ep.run_ghidra(cfg, '@all', out, 'refs', self.root / 'ghidra.log')
        self.assertNotIn('.local', seen[0])

    def failure_of(self, text):
        def call(cmd, stdout, **kw):
            stdout.write(text)
            return 1
        cfg = {'java_home': 'synthetic', 'analyze_headless': 'synthetic', 'project_dir': str(self.root),
               'project_name': 'skyrim', 'program': 'SkyrimSE.exe'}
        with patch.object(ep.subprocess, 'call', side_effect=call), self.assertRaises(SystemExit) as raised:
            ep.run_ghidra(cfg, '@all', self.root / 'out', 'refs', self.root / 'ghidra.log')
        return str(raised.exception)

    def test_failed_run_names_a_known_fault_in_our_words(self):
        said = self.failure_of('INFO  starting\nERROR Project is owned by zzsynthetic\nINFO  done\n')
        self.assertIn('(exit 1): the project belongs to another account; see ', said)
        self.assertNotIn('zzsynthetic', said)

    def test_an_option_banner_is_not_out_of_memory(self):
        banner = 'Picked up JAVA_TOOL_OPTIONS: -XX:+ExitOnOutOfMemoryError\n'
        self.assertIn('no known cause', self.failure_of(banner))
        self.assertIn('project is locked', self.failure_of(banner + 'ERROR Unable to lock project\n'))
        self.assertIn('ran out of memory', self.failure_of(banner + 'java.lang.OutOfMemoryError: Java heap space\n'))

    def test_failed_run_never_quotes_the_log(self):
        for text in ('ERROR synthetic fault of zzsynthetic\n', 'zzsynthetic last line\n', ''):
            said = self.failure_of(text)
            self.assertIn('(exit 1): no known cause, read the log; see ', said)
            self.assertNotIn('zzsynthetic', said)


if __name__ == '__main__':
    unittest.main()
