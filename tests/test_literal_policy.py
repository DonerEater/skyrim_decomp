"""The string literal rule of tools/literal_policy.py. Every text here is invented."""
import contextlib
import io
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / 'tools'))
import literal_policy as lp  # noqa: E402
import scope_check  # noqa: E402

NOTE = '// literal: OBSERVED; compared inline'
LIB = '// literal: LIBRARY'


def check(body, added=None):
    return lp.check_text('u.cpp', body, added)


def function(*lines):
    return 'void f(char* p) {\n' + ''.join(f'    {line}\n' for line in lines) + '}\n'


class Comment(unittest.TestCase):
    def test_needs_the_comment(self):
        found = check(function('g("zzq");'))
        self.assertEqual(len(found), 1)
        self.assertIn('u.cpp:2: string literal of 3 characters', found[0])
        self.assertNotIn('zzq', found[0])

    def test_alone_on_the_line_above(self):
        self.assertEqual(check(function(NOTE, 'g("zzq");')), [])
        self.assertEqual(len(check(function(f'g("zzq"); {NOTE}'))), 1)
        self.assertEqual(len(check(function(f'g(); {NOTE}', 'g("zzq");'))), 1)
        self.assertEqual(len(check(function('// literal: OBSERVED; because', 'g("zzq");'))), 1)

    def test_empty_string(self):
        note = '// literal: OBSERVED; empty string'
        self.assertEqual(check(function(note, 'g("");')), [])
        self.assertIn('empty string', check(function(note, 'g("zzq");'))[0])

    def test_not_literals(self):
        self.assertEqual(check('#include "a.h"\nextern "C" void g();\n// "zzq"\n/* "zzq" */\n'
                               'static_assert(sizeof(int) == 4,\n              "made up message");\n'), [])

    def test_only_added_lines(self):
        body = function('g("old");', 'g("new");')
        self.assertEqual([p.split(':')[1] for p in check(body, {3})], ['3'])


class Limits(unittest.TestCase):
    def test_length(self):
        self.assertEqual(check(function(NOTE, f'g("{"a" * 32}");')), [])
        self.assertIn('over 32', check(function(NOTE, f'g("{"a" * 33}");'))[0])

    def test_distinct_per_function(self):
        calls = [f'{NOTE}\ng("k{i}");' for i in range(9)]
        self.assertEqual(check(function(*calls[:8], calls[0])), [])
        self.assertIn('more than 8 distinct', check(function(*calls))[0])
        self.assertEqual(check('namespace n {\n' + function(*calls[:5]) + function(*calls[5:]) + '}\n'), [])

    def test_approved_function(self):
        def unit(count, *rvas):
            markers = ''.join(f'// 0x{r} Made::Up\n' for r in rvas)
            return markers + function(*[f'{NOTE}\ng("k{i}");' for i in range(count)])
        for rva in ('3803a0', '9cfa60', '009CFA60'):
            self.assertEqual(check(unit(9, rva)), [])
            self.assertIn('more than 9 distinct', check(unit(10, rva))[0])
        for rvas in ((), ('9cfa70',), ('9cfa60', '9cfa70'), ('3803a0', '9cfa60')):
            self.assertIn('more than 8 distinct', check(unit(9, *rvas))[0], rvas)
        # A claim counts as the bot reads it: a size record, a compared label, any spacing; prose is none.
        for second in ('// RVA 0x1234, 40 bytes', '// compared at RVA 0x1234', '//  0x1234 Made::Other'):
            self.assertIn('more than 8 distinct', check(second + '\n' + unit(9, '9cfa60'))[0], second)
        self.assertEqual(check(unit(9, '9cfa60') + '// 0x1234 is a made up remark\n'), [])
        self.assertEqual(check('\ufeff' + unit(9, '9cfa60')), [])
        # The marker block stands in the .cpp; the literals may be in its header.
        self.assertEqual(lp.check_text('u.h', unit(9), partner='// 0x9cfa60 Made::Up\n'), [])

    def test_total(self):
        calls = [f'{NOTE}\ng("{c * 30}");' for c in 'abcde']
        self.assertEqual(check(function(*calls[:4])), [])
        self.assertIn('150 characters in one function', check(function(*calls))[0])

    def test_library(self):
        body = function(LIB, f'g("{"made up words " * 4}");')
        self.assertIn('no COMMUNITY label', check(body)[0])
        label = '// x: COMMUNITY(madler/zlib@1234567, Zlib)\n'
        self.assertEqual(check(label + body), [])
        self.assertEqual(lp.check_text('u.cpp', body, partner=label), [])
        for other in ('made/up', 'CharmedBaryon/CommonLibSSE-NG', 'powerof3/CommonLibSSE', 'meh321/AddressLibraryDatabase'):
            found = check(f'// x: COMMUNITY({other}@1234567, MIT)\n' + body)
            self.assertIn('no COMMUNITY label', found[0], other)


class Disguise(unittest.TestCase):
    def assert_found(self, what, *lines):
        found = check(function(*lines))
        self.assertTrue(any(what in f for f in found), found)

    def test_spellings(self):
        self.assert_found('split string', 'g("zz" "qq");')
        self.assert_found('split string', 'g("zz"', NOTE, '  "qq");')
        self.assert_found('numeric escape', NOTE, r'g("\x7a");')
        self.assert_found('numeric escape', NOTE, r'g("\172");')
        self.assert_found('raw string', 'g(R"(zzq)");')
        self.assert_found('spell text', "p[0] = 'zzqq';", "p[1] = 'qqzz';", "p[2] = 'zqzq';")
        self.assert_found('braced list', "const char k[] = {'z', 'z', 'q', 0, 'q'};")
        self.assert_found('stored one by one', "p[0] = 'z';", "p[1] = 'z';", "p[2] = 'q';")
        self.assert_found('spell text', 'w[0] = 0x7A7A7171;', '*(unsigned*)q = 0x71717A7Au;', 'w[2] = 0x7A717A71;')

    def test_record_tags_and_formats(self):
        self.assertEqual(check(function("switch (t) { case 'ZZQQ': case 'QQZZ': case 'QZQZ': break; }",
                                        "if (t == 0x7A7A7171 || t == 0x71717A7A || t == 0x7A717A71) return;",
                                        "const unsigned char sig[8] = { 0x89, 'Z', 'Z', 'Q', '\\r', '\\n', 26, '\\n' };",
                                        "p[0] = '\\0'; p[1] = '\\0'; p[2] = '\\0';",
                                        "constexpr unsigned a = 0x7A7A7171; constexpr unsigned b = 0x71717A7A;",
                                        "constexpr unsigned c = 0x7A717A71;")), [])

    def test_ordinary_code(self):
        self.assertEqual(check(function(
            "if (*p == 'z' || *p == 'q' || *p == '\\\\' || *p == '\\0') p[0] = '\\0';",
            'a = 0x3F800000; b = 0x54455354; c = 0x7FFFFFFF;', NOTE, r'g("a\n\0");', "h(x, 'z', 'q', 'z', 'q');")), [])


class Range(unittest.TestCase):
    def test_added_lines_of_a_range_and_a_worktree(self):
        with tempfile.TemporaryDirectory() as temp:
            def git(*args):
                return subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', '-c', 'core.autocrlf=false',
                                       *args], cwd=temp, check=True, capture_output=True, text=True).stdout.strip()
            unit = Path(temp) / 'reconstruction' / 'u.cpp'
            unit.parent.mkdir()
            git('init', '-q')
            unit.write_text(function('g("old");'), newline='\n')
            git('add', '-A')
            git('commit', '-qm', 'a')
            base = git('rev-parse', 'HEAD')
            unit.write_text(function('    g("old");', 'g("new");'), newline='\n')
            git('commit', '-qam', 'b')
            found = lp.check_range(temp, base, git('rev-parse', 'HEAD'))
            self.assertEqual([p.split(':')[:2] for p in found], [['reconstruction/u.cpp', '3']])
            self.assertEqual(lp.check_worktree(temp, ['reconstruction/u.cpp'], base), found)
            out = io.StringIO()
            with contextlib.redirect_stdout(out):
                self.assertEqual(lp.main(['--repo', temp, '--base', base, '--head', git('rev-parse', 'HEAD')]), 1)
                self.assertEqual(lp.main(['--repo', temp, '--base', base, '--head', base]), 0)
            self.assertIn('literal_policy: 1 finding(s)', out.getvalue())
            self.assertNotIn('new', out.getvalue())
            (unit.parent / 'v.cpp').write_text(function('g("new");'), newline='\n')
            self.assertEqual(len(lp.check_worktree(temp, ['reconstruction/v.cpp'], base)), 1)

    def test_library_label_in_the_other_file(self):
        with tempfile.TemporaryDirectory() as temp:
            def git(*args):
                return subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', *args], cwd=temp,
                                      check=True, capture_output=True, text=True).stdout.strip()
            folder = Path(temp) / 'reconstruction'
            folder.mkdir()
            git('init', '-q')
            git('commit', '-qm', 'a', '--allow-empty')
            base = git('rev-parse', 'HEAD')
            (folder / 'u.h').write_text('// x: COMMUNITY(madler/zlib@1234567, Zlib)\n', newline='\n')
            (folder / 'u.cpp').write_text(function(LIB, f'g("{"made up words " * 4}");'), newline='\n')
            git('add', '-A')
            git('commit', '-qm', 'b')
            self.assertEqual(lp.check_range(temp, base, git('rev-parse', 'HEAD')), [])
            self.assertEqual(lp.check_worktree(temp, ['reconstruction/u.cpp'], base), [])


class Wiring(unittest.TestCase):
    def test_both_gates_run_it(self):
        self.assertIn('literal_policy', scope_check.CHECKS)
        gate = Path(__file__).resolve().parent.parent / 'tools' / 'contrib_gate' / 'unitgate.py'
        self.assertIn('literal_policy.check_worktree(REPO, files)', gate.read_text(encoding='utf-8'))


if __name__ == '__main__':
    unittest.main()
