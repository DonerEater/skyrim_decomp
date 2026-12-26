"""A PR that waits on its author gives its claim back, so the operator's claim cap stays free for PRs that need work."""
from pathlib import Path
import sys
import tempfile
import types
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402

LOGIN = 'operator'


class FakeClaims:
    def __init__(self, fail=None):
        self.released, self.fail = [], fail

    def release(self, number, missing_ok=False):
        if self.fail:
            raise self.fail
        self.released.append(number)
        return True


class FakeGh:
    def __init__(self):
        self.failures = []

    def failed(self, exc):
        self.failures.append(exc)
        return 30.0


def listing(number, assignees=(LOGIN,), mergeable='MERGEABLE'):
    return {'number': number, 'headRefOid': f'{number:040x}', 'assignees': [{'login': a} for a in assignees],
            'mergeable': mergeable}


class ReleaseIdleClaims(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.dir = Path(tmp.name)
        self.claims = FakeClaims()
        self.bot = types.SimpleNamespace(dry_run=False, pr_claims=self.claims, login=LOGIN, code_sha='c' * 40,
                                         already_rejected=lambda pr: False)
        self.gh = FakeGh()

    def finish(self, pr, **keys):
        state = pr_bot.State(self.dir, pr['number'], pr['headRefOid'])
        state.set('done', True)
        state.set('done_code', self.bot.code_sha)
        for key, value in keys.items():
            state.set(key, value)

    def run_pass(self, prs, inflight=()):
        return pr_bot.release_idle_claims(self.bot, prs, self.dir, set(inflight), None, self.gh)

    def test_settled_holds_on_the_author_give_their_claim_back(self):
        prs = [listing(1, mergeable='CONFLICTING')] + [listing(n) for n in (2, 3, 4)]
        self.finish(prs[0], summary={'blocked': 'conflict', 'merge': False, 'verdicts': {}})
        self.finish(prs[1], summary={'blocked': 'leak', 'merge': False, 'verdicts': {}})
        self.finish(prs[2], summary={'blocked': None, 'merge': False, 'verdicts': {'0x10': 'fail:precheck'}})
        pr_bot.State(self.dir, 4, prs[3]['headRefOid'])  # a PR the bot has not finished keeps its claim
        self.assertEqual(self.run_pass(prs), [1, 2, 3])
        self.assertEqual(self.claims.released, [1, 2, 3])

    def test_a_pr_the_bot_is_working_on_keeps_its_claim(self):
        pr = listing(7, mergeable='CONFLICTING')
        self.finish(pr, summary={'blocked': 'conflict', 'merge': False, 'verdicts': {}})
        self.assertEqual(self.run_pass([pr], inflight=[7]), [])

    def test_a_claim_held_by_someone_else_is_not_touched(self):
        pr = listing(8, assignees=('other',), mergeable='CONFLICTING')
        self.finish(pr, summary={'blocked': 'conflict', 'merge': False, 'verdicts': {}})
        self.assertEqual(self.run_pass([pr]), [])
        self.assertEqual(self.claims.released, [])

    def test_a_conflict_the_author_has_since_cleared_is_looked_at_again_not_released(self):
        pr = listing(9)
        self.finish(pr, summary={'blocked': 'conflict', 'merge': False, 'verdicts': {}})
        self.assertTrue(pr_bot.conflict_cleared(pr_bot.State(self.dir, 9, pr['headRefOid']), pr))
        self.assertEqual(self.run_pass([pr]), [])

    def test_a_head_blocked_on_a_record_fault_of_ours_keeps_its_claim(self):
        pr = listing(10)
        self.finish(pr, summary={'blocked': 'record', 'merge': False, 'verdicts': {}})
        self.assertEqual(self.run_pass([pr]), [])

    def test_a_head_backing_off_after_repeated_failures_gives_its_claim_back_until_it_is_due(self):
        pr = listing(14)
        state = pr_bot.State(self.dir, 14, pr['headRefOid'])
        state.set('failure', dict(signature='HostFailure: x', count=pr_bot.FAILURE_THRESHOLD, next=5000.0,
                                  posted=True))
        self.assertEqual(pr_bot.release_idle_claims(self.bot, [pr], self.dir, set(), None, self.gh, now=4000.0), [14])
        self.claims.released.clear()
        # Due again (or below the threshold, still retried every tick): the bot is working on it and keeps it.
        self.assertEqual(pr_bot.release_idle_claims(self.bot, [pr], self.dir, set(), None, self.gh, now=6000.0), [])
        state.set('failure', dict(signature='HostFailure: x', count=1, next=5000.0, posted=False))
        self.assertEqual(pr_bot.release_idle_claims(self.bot, [pr], self.dir, set(), None, self.gh, now=4000.0), [])

    def test_a_head_backing_off_on_a_wait_keeps_its_claim(self):
        # Another host would wait on the same hash run or red main, and would repeat the compare already run here.
        pr = listing(17)
        state = pr_bot.State(self.dir, 17, pr['headRefOid'])
        for why in ('hash check has not finished; slot released for waiting PRs', 'main red at abc1234; holding merges'):
            state.set('failure', dict(signature=f'Waiting: {why}', count=pr_bot.FAILURE_THRESHOLD + 2, next=5000.0,
                                      posted=False))
            self.assertEqual(pr_bot.release_idle_claims(self.bot, [pr], self.dir, set(), None, self.gh, now=4000.0),
                             [])

    def test_a_head_left_for_a_missing_compiler_gives_back_a_claim_whose_release_failed(self):
        pr = listing(18)
        pr_bot.State(self.dir, 18, pr['headRefOid']).set('no_toolchain', ['14.00.50727'])
        with mock.patch.object(pr_bot, 'lacking_toolchains', set):
            self.assertEqual(self.run_pass([pr]), [18])
        with mock.patch.object(pr_bot, 'lacking_toolchains', lambda _wanted: set()):
            self.assertEqual(self.run_pass([pr]), [])  # installed since: the bot takes it

    def test_a_head_the_breaker_blocked_gives_its_claim_back(self):
        pr = listing(15)
        pr_bot.State(self.dir, 15, pr['headRefOid'])
        self.bot.bot_error_blocked = lambda p: p['number'] == 15
        self.assertEqual(self.run_pass([pr, listing(16)]), [15])

    def test_a_dry_run_releases_nothing(self):
        pr = listing(11, mergeable='CONFLICTING')
        self.finish(pr, summary={'blocked': 'conflict', 'merge': False, 'verdicts': {}})
        self.bot.dry_run = True
        self.assertEqual(self.run_pass([pr]), [])

    def test_a_gh_failure_stops_the_pass_and_backs_off(self):
        prs = [listing(12, mergeable='CONFLICTING'), listing(13, mergeable='CONFLICTING')]
        for pr in prs:
            self.finish(pr, summary={'blocked': 'conflict', 'merge': False, 'verdicts': {}})
        self.claims.fail = pr_bot.Stop('gh api failed')
        self.assertEqual(self.run_pass(prs), [])
        self.assertEqual(len(self.gh.failures), 1)


if __name__ == '__main__':
    unittest.main()


class WatchMainLogging(unittest.TestCase):
    def test_an_unreadable_origin_is_logged_once_and_a_failure_is_not_fatal(self):
        import contextlib
        import io
        results = iter(['unreachable', 'unreachable', 'current'])
        watcher = types.SimpleNamespace(check=lambda: next(results))
        err = io.StringIO()
        with contextlib.redirect_stderr(err):
            self.assertEqual([pr_bot.watch_main(watcher) for _ in range(3)], ['unreachable', 'unreachable', 'current'])
        self.assertEqual(err.getvalue().count('could not read origin/main'), 1)

    def test_a_watcher_exception_is_logged_and_reported_failed(self):
        import contextlib
        import io

        def boom():
            raise OSError('disk full')
        err = io.StringIO()
        with contextlib.redirect_stderr(err):
            self.assertEqual(pr_bot.watch_main(types.SimpleNamespace(check=boom)), 'failed')
        self.assertIn('auto-deploy: OSError: disk full', err.getvalue())
