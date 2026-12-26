"""The PR bot's own install of a second compiler. The installers are faked: nothing is downloaded."""
import json
import os
from pathlib import Path
import subprocess
import sys
import tempfile
import threading
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import compiler_install  # noqa: E402
import pr_bot  # noqa: E402
from verifier import runners  # noqa: E402

VS2005 = '14.00.50727'
UPDATE1 = '19.00.23506'


class CompilerInstall(unittest.TestCase):
    def setUp(self):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.dir = Path(temp.name).resolve()
        (self.dir / 'msvc/VC').mkdir(parents=True)
        self.config = self.dir / 'runners.json'
        self.config.write_text(json.dumps({'runners_schema': 1, 'attempt': 'local', 'confirm': ['local'], 'hosts': {
            'local': {'backend': 'local', 'host_id': 'host-one', 'machine': 'm-one', 'loader': 'native',
                      'msvc': str(self.dir / 'msvc'), 'work': str(self.dir / 'work')}}}))
        self.calls, self.log = [], []
        self.code, self.raises = 0, None
        for patch in (mock.patch.dict(os.environ, {'SR_RUNNERS_CONFIG': str(self.config)}),
                      mock.patch.object(compiler_install, '_run', None),
                      mock.patch.object(compiler_install, '_seen', set()),
                      mock.patch.object(compiler_install, '_threads', []),
                      mock.patch.object(compiler_install.shutil, 'which', lambda _name: '/usr/bin/unpacker')):
            patch.start()
            self.addCleanup(patch.stop)

    def run_installer(self, argv, cwd, input, timeout):
        self.calls.append((argv, cwd, timeout))
        dest = Path(argv[argv.index('--root') + 1])
        dest.mkdir(parents=True)
        if self.raises:
            raise self.raises
        return subprocess.CompletedProcess(argv, self.code, b'', b'error: SHA-256 differs from the pin')

    def enable(self, environ=None):
        compiler_install.enable(self.run_installer, self.log.append, environ or {})

    def install(self, *wanted):
        compiler_install.request(wanted)
        for thread in compiler_install._threads:
            thread.join(30)
            self.assertFalse(thread.is_alive())

    def toolchains(self):
        return runners.load()['hosts']['local']['toolchains']

    def test_only_an_enabled_bot_installs_and_the_variable_turns_it_off(self):
        self.install(VS2005)
        self.enable({compiler_install.OPT_OUT: '1'})
        self.install(VS2005)
        self.assertEqual(self.calls, [])
        self.assertIn(compiler_install.OPT_OUT, self.log[0])

    def test_an_installed_compiler_is_a_toolchain_of_the_local_host(self):
        self.enable()
        self.assertEqual(self.toolchains(), {})
        self.install(VS2005, UPDATE1, '19.00.24247')  # the last has no installer
        dest = runners.bot_toolchain_dir(self.config, VS2005)
        self.assertEqual(self.toolchains(), {VS2005: str(dest),
                                             UPDATE1: str(runners.bot_toolchain_dir(self.config, UPDATE1))})
        self.assertEqual(len(self.calls), 2)
        argv, cwd, timeout = next(c for c in self.calls if any(a.endswith('vs2005_sdk.py') for a in c[0]))
        self.assertEqual(argv[1:5], ['-I', str(ROOT / 'tools/verifier/vs2005_sdk.py'), 'install', '--accept-license'])
        self.assertNotIn('--toolset', argv)
        self.assertEqual(argv[argv.index('--sdk-from') + 1], str(self.dir / 'msvc'))
        self.assertEqual((cwd, timeout), (str(ROOT), compiler_install.TIMEOUT))
        self.assertTrue(any('--accept-license' in line and compiler_install.OPT_OUT in line for line in self.log))
        self.assertEqual(pr_bot.lacking_toolchains([VS2005, UPDATE1]), set())

    def test_a_failed_or_timed_out_install_is_not_tried_again(self):
        for toolset, code, raises in ((VS2005, 1, None), (UPDATE1, 0, subprocess.TimeoutExpired('x', 1800))):
            self.enable()
            self.code, self.raises = code, raises
            self.install(toolset)
            dest = runners.bot_toolchain_dir(self.config, toolset)
            self.assertFalse(dest.exists())
            self.assertTrue(dest.with_name(dest.name + '.failed').read_text().strip())
            compiler_install._seen.clear()  # as after a restart
            self.install(toolset)
        self.assertEqual(len(self.calls), 2)
        self.assertEqual(self.toolchains(), {})
        self.assertEqual(pr_bot.lacking_toolchains([VS2005]), {VS2005})

    def test_the_install_does_not_hold_up_the_caller_and_starts_once(self):
        release = threading.Event()

        def slow(*args):
            release.wait(30)
            return self.run_installer(*args)

        compiler_install.enable(slow, self.log.append, {})
        compiler_install.request([VS2005])
        compiler_install.request([VS2005])
        self.assertTrue(compiler_install.running())
        self.assertEqual(self.toolchains(), {})
        release.set()
        self.install()
        self.assertEqual(len(self.calls), 1)

    def test_an_installer_ended_by_a_signal_is_not_a_failure(self):
        self.enable()
        self.code = -15
        self.install(VS2005)
        dest = runners.bot_toolchain_dir(self.config, VS2005)
        self.assertFalse(dest.exists())
        self.assertFalse(dest.with_name(dest.name + '.failed').exists())
        compiler_install._seen.clear()  # as after a restart
        self.code = 0
        self.install(VS2005)
        self.assertEqual(list(self.toolchains()), [VS2005])

    def test_only_a_live_poll_enables_the_installer_and_only_until_main_returns(self):
        for argv, calls in ((['--poll'], 1), (['--poll', '--dry-run'], 0)):
            enabled = []

            def poll(*_args, **_options):
                enabled.append(compiler_install._run is not None)
                return 0

            with self.subTest(argv=argv), mock.patch.dict(os.environ, {'SR_BOT_BOARD': '0'}), \
                    mock.patch.object(pr_bot, 'Bot') as bot, mock.patch.object(pr_bot, 'poll', poll), \
                    mock.patch.object(pr_bot.signal, 'signal'), \
                    mock.patch.object(pr_bot.bot_awake, 'keep_awake', return_value='x'), \
                    mock.patch.object(pr_bot.bot_sources, 'refresh'), \
                    mock.patch.object(compiler_install, 'enable', wraps=compiler_install.enable) as enable:
                os.environ.pop(compiler_install.OPT_OUT, None)
                bot.return_value.work, bot.return_value.root = self.dir / 'bot', self.dir
                self.assertEqual(pr_bot.main(argv), 0)
                self.assertEqual((enable.call_count, enabled), (calls, [bool(calls)]))
                self.assertIsNone(compiler_install._run)

    def test_a_pr_left_for_a_compiler_asks_for_its_install(self):
        self.enable()
        state = {'no_toolchain': [VS2005]}
        self.assertTrue(pr_bot.awaits_toolchain(state))
        self.install()
        self.assertFalse(pr_bot.awaits_toolchain(state))


if __name__ == '__main__':
    unittest.main()
