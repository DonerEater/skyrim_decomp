"""A bot scratch tree with stray untracked files still moves to a base that now tracks them."""
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402


def git(cwd, *args):
    return subprocess.run(['git', '-c', 'user.name=t', '-c', 'user.email=t@t', *args], cwd=cwd, check=True,
                          capture_output=True, text=True).stdout.strip()


class PrepareTreeTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.addCleanup(self.tmp.cleanup)
        self.work = Path(self.tmp.name)
        self.root = self.work / 'root'
        self.root.mkdir()
        git(self.root, 'init', '-q')
        git(self.root, 'remote', 'add', 'origin', 'https://example.invalid/r.git')
        (self.root / 'a.txt').write_text('a')
        git(self.root, 'add', '.')
        git(self.root, 'commit', '-qm', 'one')
        self.first = git(self.root, 'rev-parse', 'HEAD')
        (self.root / 'findings').mkdir()
        (self.root / 'findings' / 'x.md').write_text('merged')
        git(self.root, 'add', '.')
        git(self.root, 'commit', '-qm', 'two')
        self.second = git(self.root, 'rev-parse', 'HEAD')
        self.bot = pr_bot.Bot(root=self.root, work=self.work / 'work')

    def test_an_untracked_copy_of_a_file_the_base_now_tracks_is_removed_first(self):
        self.bot.prepare_tree(self.first)
        stray = self.bot.tree / 'findings' / 'x.md'
        stray.parent.mkdir()
        stray.write_text('stray')
        self.bot.prepare_tree(self.second)
        self.assertEqual(stray.read_text(), 'merged')

    def test_a_refused_checkout_names_the_paths_git_would_overwrite(self):
        self.bot.prepare_tree(self.first)
        stray = self.bot.tree / 'other' / 'y.md'
        stray.parent.mkdir()
        stray.write_text('stray')
        (self.root / 'other').mkdir()
        (self.root / 'other' / 'y.md').write_text('merged')
        git(self.root, 'add', '.')
        git(self.root, 'commit', '-qm', 'three')
        with self.assertRaises(pr_bot.Stop) as caught:
            self.bot.prepare_tree(git(self.root, 'rev-parse', 'HEAD'))
        self.assertIn('other/y.md', str(caught.exception))

    def test_an_edit_of_the_last_pr_never_reaches_the_next_when_a_git_command_dies(self):
        for command in (['git', 'rev-parse'], ['git', 'checkout', '--quiet', '--force']):
            with self.subTest(command=command):
                self.bot.prepare_tree(self.first)
                edited = self.bot.tree / 'a.txt'
                edited.write_text('last PR')
                run = self.bot.run

                def dying(argv, *args, check=True, **kwargs):
                    if argv[:len(command)] != command:
                        return run(argv, *args, check=check, **kwargs)
                    if check:
                        raise pr_bot.Stop('git was killed')
                    return subprocess.CompletedProcess(argv, -9, b'', b'')
                with mock.patch.object(self.bot, 'run', dying):
                    try:
                        self.bot.prepare_tree(self.second)
                    except pr_bot.Stop:
                        continue  # nothing is compared in this tree until a later try has reset it
                self.assertEqual(edited.read_text(), 'a')

    def test_what_the_last_pr_left_in_the_tree_is_undone(self):
        (self.root / 'b.txt').write_text('b')
        git(self.root, 'add', '.')
        git(self.root, 'commit', '-qm', 'three')
        base = git(self.root, 'rev-parse', 'HEAD')
        self.bot.prepare_tree(base)
        tree = self.bot.tree
        (tree / 'a.txt').write_text('edited and staged')
        (tree / 'added.txt').write_text('new')
        git(tree, 'add', '.')
        (tree / 'a.txt').write_text('edited again')
        (tree / 'b.txt').unlink()
        self.bot.prepare_tree(base)
        self.assertEqual(git(tree, 'status', '--porcelain', '-uno'), '')
        self.assertEqual([(tree / name).read_text() for name in ('a.txt', 'b.txt')], ['a', 'b'])
        self.assertFalse((tree / 'added.txt').exists())

    def test_a_conflict_or_a_begun_pick_of_the_last_pr_is_undone(self):
        self.bot.prepare_tree(self.first)
        tree = self.bot.tree
        git(tree, 'config', 'user.name', 'x')
        git(tree, 'config', 'user.email', 'x@example.test')
        (tree / 'a.txt').write_text('one side')
        git(tree, 'commit', '-qam', 'side')
        side = git(tree, 'rev-parse', 'HEAD')
        git(tree, 'checkout', '-q', '--detach', self.first)
        (tree / 'a.txt').write_text('other side')
        git(tree, 'commit', '-qam', 'other')
        other = git(tree, 'rev-parse', 'HEAD')
        for command in ('merge', 'cherry-pick'):
            with self.subTest(command):
                done = subprocess.run(['git', command, side], cwd=tree, capture_output=True)
                self.assertNotEqual(done.returncode, 0)
                self.bot.prepare_tree(self.first)
                self.assertEqual((git(tree, 'status', '--porcelain', '-uno'), (tree / 'a.txt').read_text()), ('', 'a'))
                self.assertFalse((tree / '.git/MERGE_HEAD').exists() or (tree / '.git/CHERRY_PICK_HEAD').exists())
                git(tree, 'checkout', '-q', '--detach', other)


if __name__ == '__main__':
    unittest.main()
