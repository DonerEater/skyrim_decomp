"""A submission uploads its own commits, not the history the server already has."""
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import contrib


class Push(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.env = {**{k: v for k, v in os.environ.items() if not k.startswith('GIT_')},
                    'GIT_CONFIG_GLOBAL': os.devnull, 'GIT_CONFIG_NOSYSTEM': '1',
                    'GIT_AUTHOR_NAME': 'Fixture', 'GIT_AUTHOR_EMAIL': 'fixture@example.invalid',
                    'GIT_COMMITTER_NAME': 'Fixture', 'GIT_COMMITTER_EMAIL': 'fixture@example.invalid'}
        self.git('.', 'init', '-q', '--bare', '-b', 'main', 'server.git')
        self.url = (self.root / 'server.git').as_uri()
        self.git('.', 'clone', '-q', self.url, 'mine')
        for number in range(20):
            self.commit('mine', f'file{number}')
        self.git('mine', 'push', '-q', 'origin', 'HEAD:main')
        # Someone else's commit replaces the only tip this clone knows.
        self.git('.', 'clone', '-q', self.url, 'other')
        self.commit('other', 'theirs')
        self.git('other', 'push', '-q', 'origin', 'HEAD:main')
        self.commit('mine', 'unit')

    def git(self, where, *args, **env):
        return subprocess.run(['git', *args], cwd=self.root / where, env={**self.env, **env}, check=True,
                              capture_output=True, text=True)

    def commit(self, where, name):
        (self.root / where / name).write_text(name)
        self.git(where, 'add', name)
        self.git(where, 'commit', '-qm', name)

    def objects_sent(self, trace):
        return int(re.search(r'"key":"write_pack_file/wrote","value":"(\d+)"', trace.read_text())[1])

    def push(self, branch, trace, **env):
        ctx = contrib.Ctx(repo=self.root / 'mine', private=self.root / 'private', as_json=True,
                          env={**self.env, 'GIT_TRACE2_EVENT': str(trace), **env})
        contrib.git_push(ctx, 'origin', f'HEAD:refs/heads/{branch}')

    def test_only_new_objects_are_sent_when_the_server_moved_on(self):
        plain, trace = self.root / 'plain', self.root / 'trace'
        shutil.copytree(self.root / 'server.git', self.root / 'same.git')
        self.git('mine', 'push', '-q', (self.root / 'same.git').as_uri(), 'HEAD:refs/heads/batch',
                 GIT_TRACE2_EVENT=str(plain))
        self.assertGreater(self.objects_sent(plain), 60)  # the whole history: a commit, a tree and a file each
        self.push('batch', trace)
        self.assertEqual(self.objects_sent(trace), 3)
        self.assertEqual(self.git('server.git', 'rev-parse', 'batch').stdout, self.git('mine', 'rev-parse', 'HEAD').stdout)

    def test_the_callers_own_git_settings_stay_in_force(self):
        with self.assertRaises(contrib.Stop) as stopped:
            self.push('batch', self.root / 'trace', GIT_CONFIG_COUNT='1', GIT_CONFIG_KEY_0='remote.origin.pushurl',
                      GIT_CONFIG_VALUE_0=str(self.root / 'nowhere.git'))
        self.assertIn('nowhere.git', stopped.exception.message)


if __name__ == '__main__':
    unittest.main()
