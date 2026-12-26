"""Tests for pure FIFO ordering in pr_bot."""
import contextlib
from contextlib import nullcontext
import io
from pathlib import Path
import sys
import tempfile
import threading
import time
from types import SimpleNamespace
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot


def _pr(number, login):
    return {
        'number': number,
        'headRefOid': f'{number:040x}',
        'author': {'login': login},
        'baseRefName': 'main',
        'isDraft': False,
        'mergeable': 'MERGEABLE',
        'labels': [],
        'assignees': [],
        'updatedAt': '2026-12-20T00:00:00Z',
    }


class FifoQueueTests(unittest.TestCase):
    def test_outside_first_orders_all_prs_oldest_first(self):
        rows = [_pr(3223, 'alice'), _pr(2900, 'owner'), _pr(3216, 'bob'), _pr(2889, 'carol')]
        self.assertEqual([pr['number'] for pr in pr_bot.outside_first(rows, {'owner'})], [2889, 2900, 3216, 3223])

    def test_poll_fills_all_slots_with_oldest_prs_regardless_of_author(self):
        self.assertEqual(self.taken([_pr(10, 'alice'), _pr(2, 'owner'), _pr(1, 'owner')]), ([1, 2], 1))

    def test_a_small_machine_leaves_a_large_pr_and_takes_the_next_one(self):
        rows = [_pr(1, 'alice') | {'changedFiles': 301}, _pr(2, 'bob') | {'changedFiles': 300}]
        with mock.patch.object(pr_bot.os, 'cpu_count', return_value=2):
            self.assertEqual(self.taken(rows), ([2], 0))
            rows[0]['assignees'] = [{'login': 'bot'}]  # its own already
            self.assertEqual(self.taken(rows), ([1, 2], 0))
        rows[0]['assignees'] = []
        with mock.patch.object(pr_bot.os, 'cpu_count', return_value=12):
            self.assertEqual(self.taken(rows), ([1, 2], 0))

    def test_a_large_pr_with_a_conflict_is_left_too_but_a_finished_one_is_merged(self):
        rows = [_pr(1, 'alice') | {'changedFiles': 301, 'mergeable': 'CONFLICTING'}]
        with mock.patch.object(pr_bot.os, 'cpu_count', return_value=2), \
                mock.patch.object(pr_bot, 'work_one', lambda _lane, _gh, pr, *_a: self.started.append(pr['number'])):
            self.started = []
            self.taken(rows)
            self.assertEqual(self.started, [])
            rows[0]['changedFiles'] = 300
            self.taken(rows)
            self.assertEqual(self.started, [1])
            rows[0].update(changedFiles=301, mergeable='MERGEABLE')
            with mock.patch.object(pr_bot, 'merge_ready', return_value=True):
                self.taken(rows)
            self.assertEqual(self.started, [1, 1])

    def test_a_large_pr_is_taken_after_a_day_and_a_new_head_starts_again(self):
        bot, pr, day = SimpleNamespace(config={}, login='bot'), _pr(1, 'alice') | {'changedFiles': 301}, 24 * 3600
        with tempfile.TemporaryDirectory() as tmp, mock.patch.object(pr_bot.os, 'cpu_count', return_value=2):
            def left(now, head='a'):  # read from disk each time, as after a restart
                return pr_bot.left_to_others(bot, pr, pr_bot.State(Path(tmp), 1, head * 40), now)
            self.assertEqual([left(1000), left(1000 + day - 1), left(1000 + day)], [True, True, False])
            self.assertTrue(left(1000 + day, 'b'))

    def test_the_size_limit_follows_the_cores_unless_the_operator_sets_it(self):
        self.assertEqual([pr_bot.pr_file_limit({}, n) for n in (1, 2, 4, 7, 8, 24)], [150, 300, 600, 1050, None, None])
        self.assertEqual([pr_bot.pr_file_limit({'max_pr_files': v}, 2) for v in ('50', '0', '', 'many', None)],
                         [50, None, 300, 300, 300])

    def test_a_priority_pr_a_maintainer_labelled_takes_its_own_slot_at_the_claim_limit(self):
        def labelled(number, login):
            return _pr(number, login) | {'labels': [{'name': pr_bot.PRIORITY_LABEL}]}
        rows = [_pr(1, 'alice'), _pr(2, 'bob'), _pr(3, 'carol'), labelled(9, 'owner')]
        self.assertEqual(self.taken(rows, {9: ['owner']}, full=True), ([9], 0))
        # a contributor's label, or one a contributor put back, changes nothing; nor does it make an owner PR pollable
        for by in (['alice'], ['owner', 'alice']):
            self.assertEqual(self.taken(rows, {9: by}), ([1, 2], 2))
        rows[-1] = labelled(9, 'dave')
        self.assertEqual(self.taken(rows, {9: ['owner']}), ([1, 2, 9], 1))
        rows[-1] = labelled(9, 'bot')  # the operator's own PR is left to other bots
        self.assertEqual(self.taken(rows, {9: ['owner']}), ([1, 2], 1))

    def test_a_priority_pr_passes_a_busy_slot_the_fault_hold_the_pr_bound_and_the_size_limit(self):
        urgent = _pr(9, 'dave') | {'labels': [{'name': pr_bot.PRIORITY_LABEL}]}
        by = {9: ['owner']}
        later = dict(signature='HostFailure: x', count=1, next=2 ** 40, posted=True)
        waiting = dict(signature='Waiting: hash run', count=1, next=2 ** 40, posted=True, waiting=True,
                       since=time.time())
        # the one place was taken a tick earlier
        self.assertEqual(self.taken([[_pr(1, 'alice')], [_pr(1, 'alice'), urgent]], by, at_once=1)[0], [1, 9])
        self.assertEqual(self.taken([_pr(1, 'alice'), urgent], by, at_once=1,
                                    state={1: {'failure': later}})[0], [9])
        begun = [_pr(n, 'alice') for n in (1, 2, 3)]
        self.assertEqual(self.taken([*begun, _pr(4, 'bob'), urgent], by, at_once=1,
                                    state={n: {'failure': waiting} for n in (1, 2, 3)})[0], [9])
        with mock.patch.object(pr_bot.os, 'cpu_count', return_value=2):
            self.assertEqual(self.taken([urgent | {'changedFiles': 301}], by)[0], [9])
        # and a priority PR in flight takes no place away from the others
        self.assertEqual(self.taken([[urgent], [urgent, _pr(1, 'alice')]], by, at_once=1)[0], [1, 9])

    def test_a_pr_that_awaits_a_compiler_leaves_its_place_to_the_next_one(self):
        rows = [_pr(1, 'alice'), _pr(2, 'bob')]
        state = {1: {'no_toolchain': ['14.00.50727']}}
        with mock.patch.object(pr_bot, 'lacking_toolchains', lambda wanted: set(wanted)):
            for at_once in (None, 1):
                self.assertEqual(self.taken(rows, at_once=at_once, state=state)[0], [2])
        with mock.patch.object(pr_bot, 'lacking_toolchains', lambda _wanted: set()):
            self.assertEqual(self.taken(rows, state=state)[0], [1, 2])

    def test_priority_prs_go_first_and_a_second_one_takes_a_free_pool_slot(self):
        rows = [_pr(1, 'alice')] + [_pr(n, 'dave') | {'labels': [{'name': pr_bot.PRIORITY_LABEL}]} for n in (9, 10)]
        self.assertEqual(self.taken(rows, {9: ['owner'], 10: ['owner']}, workers=1), ([9, 10], 1))
        # the priority lane has its own demand count: nothing waits for it, so its PR keeps it
        self.assertEqual(self.shares_demand, {9: False, 10: True})

    def test_the_label_is_read_again_after_the_pr_changed(self):
        urgent = _pr(9, 'dave') | {'labels': [{'name': pr_bot.PRIORITY_LABEL}]}
        changed = urgent | {'updatedAt': '2026-12-21T00:00:00Z'}
        self.assertEqual(self.taken([[urgent], [changed]], [{9: ['alice']}, {9: ['alice', 'owner']}],
                                    full=True)[0], [9])

    def test_tasks_made_on_the_priority_slot_are_found_from_the_other_slots(self):
        with tempfile.TemporaryDirectory() as tmp:
            bot = pr_bot.Bot.__new__(pr_bot.Bot)
            bot.work = Path(tmp)
            head = 'a' * 40
            (bot.for_slot('priority').tree / f'.local/tasks/prbot-9-{head[:8]}-0').mkdir(parents=True)
            self.assertEqual([slot.tree.name for slot in bot.for_slot('merge').task_slots(9, head)], ['tree-priority'])

    def taken(self, rows, labelled=None, full=False, workers=2, at_once=None, state=None):
        """The PRs the poll starts, and how many it found no slot for. A list of lists as `rows` is one listing per
        round, as a list as `labelled` is one answer per round; `state` ({number: {key: value}}) is saved first."""
        release, calls = threading.Event(), []
        ticks = rows if isinstance(rows[0], list) else [rows]
        turn = [0]
        self.shares_demand = {}

        def sleep(_seconds):
            time.sleep(0.1)
            turn[0] += 1
            if turn[0] >= len(ticks):
                release.set()

        def listing():
            return ticks[min(turn[0], len(ticks) - 1)]

        def take(number, over_cap=False):
            if full and not over_cap:  # the operator holds as many claims as allowed
                raise pr_bot.pr_claims.ClaimLimit('limit')

        def gh_json(*args, **_kw):
            if args[0] != 'api':
                return [dict(row) for row in listing()]
            number = int(args[3].split('/issues/')[1].split('/')[0])
            return [[{'event': 'labeled', 'label': {'name': pr_bot.PRIORITY_LABEL}, 'actor': {'login': who}}
                     for who in (labelled[turn[0]] if isinstance(labelled, list) else labelled)[number]]]
        with tempfile.TemporaryDirectory() as tmp:
            work = Path(tmp)
            (work / 'state').mkdir()
            for row in ticks[-1]:
                saved = pr_bot.State(work / 'state', row['number'], row['headRefOid'])
                for key, value in (state or {}).get(row['number'], {}).items():
                    saved.set(key, value)
            bot = SimpleNamespace(
                work=work,
                dry_run=False,
                login='bot',
                maintainers={'owner'},
                code_sha='abc123',
                leak_policy='p',
                demand=[0],
                config={'compare_timeout': 60, 'model_timeout': 60, 'max_functions': 10},
                pr_claims=SimpleNamespace(take=take),
                gh_json=gh_json,
                notice_repair=lambda _pr, _state: None,
                forget_other_heads=lambda _prs: None,
                already_rejected=lambda _pr: False,
                answered=lambda _pr, _ledger: False,
                bot_error_blocked=lambda _pr: False,
                adopt_peer_sticky=lambda _pr, _state: False,
                changed_files=lambda _n, _head=None: [{'filename': 'reconstruction/a.cpp'}],
            )
            def attempt(lane, pr):
                calls.append(pr['number'])
                self.shares_demand[pr['number']] = lane.demand is bot.demand
                release.wait(2)

            def for_slot(_slot):
                lane = SimpleNamespace(
                    work=work,
                    dry_run=False,
                    login='bot',
                    maintainers={'owner'},
                    code_sha='abc123',
                    leak_policy='p',
                    claim_pr=lambda *_a, **_kw: nullcontext(True),
                    release_pr=lambda *_a, **_kw: None,
                    warm=lambda *_a, **_kw: None,
                    cleanup=lambda *_a, **_kw: None,
                    adopt_peer_sticky=lambda _pr, _state: True,  # the early check has nothing to do here
                    pr_claims=None,
                    demand=bot.demand,
                )
                lane.attempt = lambda pr, **_kw: attempt(lane, pr)
                return lane
            bot.for_slot = for_slot
            with mock.patch.object(pr_bot, 'housekeeping', lambda *_a, **_kw: None), \
                    contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()) as err, \
                    mock.patch.object(pr_bot, 'mark_owner_reconstruction',
                                      lambda _b, prs, _k: [p.update(reconstruction_head=p['headRefOid'])
                                                           for p in prs if p['author']['login'] == 'owner']):
                pr_bot.poll(bot, 0, workers=workers, at_once=at_once, sleep=sleep, rounds=len(ticks))
        self.assertNotIn('Error:', err.getvalue().replace('HostFailure: x', ''))
        return sorted(calls), bot.demand[0]


if __name__ == '__main__':
    unittest.main()
