"""A PR must not delete or move a header that a file on its base still includes (#5193)."""
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / 'tools'))

import scope_check  # noqa: E402


class RemovedHeaderTests(unittest.TestCase):
    def test_only_a_header_that_is_still_included_is_named(self):
        with tempfile.TemporaryDirectory() as temp:
            repo = Path(temp)

            def git(*args):
                return subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@example.invalid', *args],
                                      cwd=repo, check=True, capture_output=True, text=True).stdout.strip()

            def write(name, text=''):
                path = repo / 'reconstruction' / name
                path.parent.mkdir(parents=True, exist_ok=True)
                path.write_text(text, newline='\n')

            def commit():
                git('add', '-A')
                git('commit', '-qm', 'c', '--allow-empty')
                return git('rev-parse', 'HEAD')

            git('init', '-q')
            git('config', 'grep.lineNumber', 'true')  # a user's settings must not change what is read
            git('config', 'grep.column', 'true')
            for name in ('a/Old.h', 'a/Unused.h', 'a/Kept.h', 'b/Kept.h'):
                write(name)
            write('a/Changed.cpp', '#include "Old.h"\n')
            write('a/Old.cpp', '#include "Old.h"\n')  # deleted with its header
            start = commit()
            for name in ('a/Old.h', 'a/Old.cpp', 'a/Unused.h', 'b/Kept.h'):
                (repo / 'reconstruction' / name).unlink()
            write('a/Changed.cpp', '// no include any more\n')
            head = commit()
            git('checkout', '-q', start)
            write('b/User.cpp', '#include "a/Old.h"\n')
            write('a/Same.cpp', '#include "Kept.h"\n')  # its own folder's Kept.h stays
            base = commit()
            self.assertEqual(scope_check.removed_header_includes(repo, base, head),
                             [('reconstruction/a/Old.h', 'reconstruction/b/User.cpp')])
            self.assertEqual(scope_check.removed_header_includes(repo, start, head), [])
            with mock.patch.object(scope_check, 'CHECKS', ()), \
                    mock.patch.object(scope_check.giveup, 'git_pair_problems', return_value=[]):
                (code, said), = scope_check.results(repo, base, head)
            self.assertNotEqual(code, 0)
            self.assertIn('reconstruction/a/Old.h', said)


if __name__ == '__main__':
    unittest.main()
