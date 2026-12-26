"""Windows contributor tooling: harness label, draft lint scope, msiexec quoting, duplicate-RVA handling."""
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
sys.path.insert(0, str(ROOT / 'tools/verifier'))
import contrib  # noqa: E402
import duplicate_rva  # noqa: E402
import giveup  # noqa: E402
import pr_autofix  # noqa: E402
import pr_bot  # noqa: E402
import prereview  # noqa: E402
import vs2015_u2  # noqa: E402

BUILD = 'sse-steam-1-7-104'


def git(root, *args):
    return subprocess.run(['git', '-C', str(root), '-c', 'user.name=t', '-c', 'user.email=t@example.invalid',
                           '-c', 'commit.gpgsign=false', *args], capture_output=True, text=True, check=True).stdout.strip()


def write(root, name, text):
    path = Path(root) / name
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text, encoding='utf-8', newline='\n')


class HarnessLabel(unittest.TestCase):
    def test_posix_and_windows_launchers_give_a_valid_label(self):
        for cli, label in (('./sr', 'sr'), ('.\\sr.cmd', 'sr.cmd'), ('sr', 'sr'), ('C:\\a b\\sr.cmd', 'sr.cmd'),
                           ('/opt/x/sr', 'sr')):
            self.assertEqual(label, contrib.harness_label(cli))
            self.assertTrue(giveup.LABEL.fullmatch(contrib.harness_label(cli)), cli)


@unittest.skipIf(sys.platform == 'win32', 'the wrapper is laid out on Wine hosts only')
class WrapperPaths(unittest.TestCase):
    def test_the_lowercase_names_of_the_wrapper_resolve(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / 'VC/Tools/MSVC/14.00.23918/bin').mkdir(parents=True)
            (root / 'Windows Kits/10').mkdir(parents=True)
            for _again in range(2):
                vs2015_u2.link_wrapper_paths(root)
                self.assertTrue((root / 'vc/tools/msvc/14.00.23918/bin').samefile(root / 'VC/Tools/MSVC/14.00.23918/bin'))
                self.assertTrue((root / 'kits/10').samefile(root / 'Windows Kits/10'))


class RefusedHeaders(unittest.TestCase):
    def test_compare_names_an_angle_header_that_submit_refuses(self):
        with tempfile.TemporaryDirectory() as tmp:
            write(tmp, 'reconstruction/area/Own.h', '#pragma once\n')
            write(tmp, 'reconstruction/area/Toy.cpp',
                  '#include <xmmintrin.h>\n#include <intrin.h>\n#include <area/Own.h>\n#include "Own.h"\n')
            names = ['reconstruction/area/Missing.h', 'reconstruction/area/Toy.cpp']
            [line] = contrib.refused_headers(tmp, names)
            self.assertIn('Toy.cpp: <xmmintrin.h> is not an allowed header', line)
            self.assertIn('<intrin.h>', line)


class RefusedSource(unittest.TestCase):
    def test_compare_names_what_the_submit_screen_refuses(self):
        with tempfile.TemporaryDirectory() as tmp:
            write(tmp, 'reconstruction/area/Toy.cpp', '#include <chrono>\n// see ../other/Unit.h\nint value;\n')
            names = ['reconstruction/area/Missing.h', 'reconstruction/area/Toy.cpp']
            lines = contrib.refused_source(tmp, names)
            self.assertTrue(any('Toy.cpp:1: deterministic screen: include-outside-roots' in line for line in lines))
            self.assertTrue(any('Toy.cpp:2: deterministic screen: path-or-encoded-escape' in line for line in lines))
            write(tmp, 'reconstruction/area/Toy.cpp', '#include "Shared.hpp"\nint value;\n')
            self.assertEqual(contrib.refused_headers(tmp, names), [])
            [line] = contrib.refused_source(tmp, names)
            self.assertIn('Toy.cpp:1: deterministic screen: include-outside-roots', line)
            # One disallowed angle include is one warning: the header line, which has the right advice.
            write(tmp, 'reconstruction/area/Toy.cpp', '#include <chrono>\n// see ../other/Unit.h\nint value;\n')
            headers = contrib.refused_headers(tmp, names)
            [line] = contrib.refused_source(tmp, names, headers)
            self.assertIn('path-or-encoded-escape', line)
            # Another include that the screen refuses still gets its own line.
            write(tmp, 'reconstruction/area/Toy.cpp', '#include <chrono>\n#include "Toy.inl"\nint value;\n')
            headers = contrib.refused_headers(tmp, names)
            [line] = contrib.refused_source(tmp, names, headers)
            self.assertIn('Toy.cpp:2: deterministic screen: include-outside-roots', line)
            write(tmp, 'reconstruction/area/Toy.cpp', 'int value;\n')
            self.assertEqual(contrib.refused_source(tmp, names), [])


class DraftsAreNotUnits(unittest.TestCase):
    def test_drafts_skip_the_unit_source_lint_but_units_do_not(self):
        with tempfile.TemporaryDirectory() as tmp:
            draft = f'drafts/{BUILD}/include/1000/Toy.h'
            write(tmp, draft, 'int not_a_unit;\n')
            self.assertEqual([], prereview.unit_findings(tmp, [draft, f'drafts/{BUILD}/1000.cpp'], BUILD))
            unit = 'reconstruction/area/Toy.cpp'
            write(tmp, unit, 'int not_a_unit;\n')
            self.assertTrue(prereview.unit_findings(tmp, [draft, unit], BUILD))


class DraftExposureLine(unittest.TestCase):
    def test_parenthetical_after_the_exposure_is_accepted(self):
        def problems(line):
            text = f'{line}\n// Value: OBSERVED\nconst int Value = 2;\n'
            return giveup.draft_problems(f'drafts/{BUILD}/include/1000/Toy.h', text.encode())
        self.assertEqual(problems('// Source exposure: mixed'), problems('// Source exposure: mixed (names from the listing)'))
        self.assertEqual(['draft-header'], problems('// Source exposure: bogus (x)'))


class MsiexecLine(unittest.TestCase):
    def test_target_dir_value_is_quoted_not_the_whole_argument(self):
        line = vs2015_u2.msiexec_command_line('D:\\Skyrim Work\\a.msi', 'D:\\Skyrim Work\\unpack\\')
        self.assertEqual('msiexec /a "D:\\Skyrim Work\\a.msi" /qn TARGETDIR="D:\\Skyrim Work\\unpack"', line)
        self.assertNotIn('"TARGETDIR', line)

    def test_path_without_spaces_is_still_quoted(self):
        self.assertTrue(vs2015_u2.msiexec_command_line('a.msi', 'D:\\x').endswith('TARGETDIR="D:\\x"'))


class SubmissionDeletions(unittest.TestCase):
    def test_uncommitted_unit_deletion_is_listed_for_a_dry_run(self):
        class Ctx:
            def __init__(self, repo):
                self.repo = repo

            def run(self, cmd, cwd=None, **kwargs):
                return subprocess.run(cmd, cwd=cwd, **kwargs)

        with tempfile.TemporaryDirectory() as tmp:
            git(tmp, 'init', '-q', '-b', 'main')
            write(tmp, 'reconstruction/a/A.cpp', '// 0x1000 A::F\n')
            git(tmp, 'add', '.')
            git(tmp, 'commit', '-q', '-m', 'base')
            (Path(tmp) / 'reconstruction/a/A.cpp').unlink()
            rows = contrib.submission_files(Ctx(Path(tmp)), 'HEAD', [])
        self.assertEqual([('D', 'reconstruction/a/A.cpp')], rows)


class MarkerRemoval(unittest.TestCase):
    def test_pr_removing_main_marker_is_not_a_repeat(self):
        with tempfile.TemporaryDirectory() as tmp:
            git(tmp, 'init', '-q', '-b', 'main')
            write(tmp, 'reconstruction/a/Foo.cpp', '// 0x2000 Foo::Bar\n#include "Foo.h"\n')
            git(tmp, 'add', '.')
            git(tmp, 'commit', '-q', '-m', 'base')
            git(tmp, 'checkout', '-q', '-b', 'pr')
            write(tmp, 'reconstruction/a/Foo.cpp', '#include "Foo.h"\n')
            write(tmp, 'reconstruction/a/Foo_2000.cpp', '// 0x2000 Foo::Bar\nint Foo::Bar() { return 1; }\n')
            git(tmp, 'add', '.')
            git(tmp, 'commit', '-q', '-m', 'pr')
            head = git(tmp, 'rev-parse', 'HEAD')
            self.assertEqual({}, duplicate_rva.against_main(tmp, 'main', head))

    def test_marker_only_text_loses_the_line_and_a_body_blocks_it(self):
        marker = '// 0x2000 Foo::Bar\n// 0x3000 Foo::Baz\n#include "Foo.h"\n'
        self.assertEqual('// 0x3000 Foo::Baz\n#include "Foo.h"\n', pr_autofix.drop_bodyless_markers(marker, {0x2000}))
        self.assertIsNone(pr_autofix.drop_bodyless_markers(marker + 'int Foo::Bar() { return 1; }\n', {0x2000}))
        self.assertIsNone(pr_autofix.drop_bodyless_markers(marker, {0x4000}))

    def test_cleanup_keeps_the_pr_body_over_main_marker(self):
        with tempfile.TemporaryDirectory() as tmp:
            git(tmp, 'init', '-q', '-b', 'main')
            write(tmp, 'README.md', 'x\n')
            git(tmp, 'add', '.')
            git(tmp, 'commit', '-q', '-m', 'base')
            git(tmp, 'checkout', '-q', '-b', 'pr')
            write(tmp, 'reconstruction/b/Bar.cpp', '// 0x2000 Foo::Bar\nint Foo::Bar() { return 1; }\n')
            git(tmp, 'add', '.')
            git(tmp, 'commit', '-q', '-m', 'pr')
            head = git(tmp, 'rev-parse', 'HEAD')
            git(tmp, 'checkout', '-q', 'main')
            write(tmp, 'reconstruction/a/Foo.cpp', '// 0x2000 Foo::Bar\n#include "Foo.h"\n')
            git(tmp, 'add', '.')
            git(tmp, 'commit', '-q', '-m', 'main')
            git(tmp, 'checkout', '-q', 'pr')
            git(tmp, 'merge', '-q', '--no-ff', '--no-commit', 'main')
            bot = object.__new__(pr_bot.Bot)
            bot.run = lambda argv, cwd=None, check=True, **kw: subprocess.run(
                [str(a) for a in argv], cwd=cwd, capture_output=True, check=check)
            self.assertTrue(bot.stage_duplicate_cleanup(Path(tmp), 'main', head, ['git']))
            self.assertNotIn('0x2000', (Path(tmp) / 'reconstruction/a/Foo.cpp').read_text())
            self.assertIn('return 1', (Path(tmp) / 'reconstruction/b/Bar.cpp').read_text())


if __name__ == '__main__':
    unittest.main()
