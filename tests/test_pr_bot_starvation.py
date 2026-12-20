"""Tests for anti-starvation of maintainer PRs in pr_bot._poll."""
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
import pr_claims


def _pr(number, login, head=None):
    return {
        'number': number,
        'headRefOid': head or f'{number:040x}',
        'author': {'login': login},
        'baseRefName': 'main',
        'isDraft': False,
        'mergeable': 'MERGEABLE',
        'labels': [],
        'assignees': [],
        'updatedAt': '2026-12-20T00:00:00Z',
    }


def _make_bot(tmp, rows, on_process, *, maintainers=('owner',), claim_take=None, notice_repair=None):
    from contextlib import nullcontext
    work = Path(tmp)
    (work / 'state').mkdir(parents=True, exist_ok=True)
    bot = SimpleNamespace(
        work=work,
        dry_run=False,
        login='bot',
        maintainers=set(maintainers),
        code_sha='abc123',
        leak_policy='p',
        demand=[0],
        config={'compare_timeout': 60, 'model_timeout': 60, 'max_functions': 10},
        pr_claims=SimpleNamespace(take=claim_take or (lambda _n: None)),
        gh_json=lambda *_a, **_kw: list(rows),
        notice_repair=notice_repair or (lambda _pr, _state: None),
        already_rejected=lambda _pr: False,
        bot_error_blocked=lambda _pr: False,
        adopt_peer_sticky=lambda _pr, _state: False,
        changed_files=lambda _n: [{'filename': 'reconstruction/a.cpp'}],
        maintenance_tree=lambda: nullcontext(work),
    )
    bot.for_slot = lambda _slot: SimpleNamespace(
        work=work,
        dry_run=False,
        login='bot',
        maintainers=set(maintainers),
        code_sha='abc123',
        leak_policy='p',
        claim_pr=lambda *_a, **_kw: nullcontext(True),
        release_pr=lambda *_a, **_kw: None,
        warm=lambda *_a, **_kw: None,
        cleanup=lambda *_a, **_kw: None,
        pr_claims=None,
        attempt=lambda pr, **_kw: on_process(pr),
    )
    return bot


class OwnerSlotReservationTests(unittest.TestCase):
    def setUp(self):
        patcher = mock.patch.object(pr_bot, 'housekeeping', lambda *_a, **_kw: None)
        patcher.start()
        self.addCleanup(patcher.stop)
    def test_outside_first_orders_outside_prs_oldest_first(self):
        rows = [_pr(3223, 'alice'), _pr(3216, 'bob'), _pr(2889, 'carol'), _pr(100, 'owner')]
        ordered = [pr['number'] for pr in pr_bot.outside_first(rows, {'owner'})]
        self.assertEqual(ordered, [2889, 3216, 3223, 100])

    def test_reserves_last_slot_for_owner_when_none_running(self):
        self.assertFalse(pr_bot.should_reserve_for_owner(False, 0, 0, 2))
        self.assertTrue(pr_bot.should_reserve_for_owner(False, 1, 0, 2))
        self.assertFalse(pr_bot.should_reserve_for_owner(False, 1, 1, 2))
        self.assertFalse(pr_bot.should_reserve_for_owner(True, 1, 0, 2))
        self.assertFalse(pr_bot.should_reserve_for_owner(False, 0, 0, 1))
        self.assertFalse(pr_bot.should_reserve_for_owner(False, 1, 0, 3))
        self.assertTrue(pr_bot.should_reserve_for_owner(False, 2, 0, 3))
        # Load-gated effective cap (e.g. POOL_SIZE=3, BASE_SLOTS=2): next_slot_free=False reserves slot 1.
        self.assertTrue(pr_bot.should_reserve_for_owner(False, 1, 0, 3, next_slot_free=False))
        self.assertFalse(pr_bot.should_reserve_for_owner(False, 1, 0, 3, next_slot_free=True))

    def test_poll_runs_outside_and_owner_in_same_tick(self):
        release, calls = threading.Event(), []
        rows = [_pr(10, 'alice'), _pr(11, 'bob'), _pr(5, 'owner')]
        with tempfile.TemporaryDirectory() as tmp:
            bot = _make_bot(tmp, rows, lambda pr: (calls.append(pr['number']), release.wait(2)))
            with mock.patch.object(pr_bot, 'mark_owner_reconstruction',
                                   lambda _b, prs, _k: [p.update(reconstruction_head=p['headRefOid'])
                                                        for p in prs if p['author']['login'] == 'owner']):
                pr_bot.poll(bot, 0, workers=2, sleep=lambda _s: (time.sleep(0.1), release.set()), rounds=1)
        self.assertEqual(sorted(calls), [5, 10])

    def test_poll_pass2_fills_slot_and_counts_demand_when_no_owner_waits(self):
        release, calls = threading.Event(), []
        rows = [_pr(10, 'alice'), _pr(11, 'bob'), _pr(12, 'carol')]
        with tempfile.TemporaryDirectory() as tmp:
            bot = _make_bot(tmp, rows, lambda pr: (calls.append(pr['number']), release.wait(2)))
            pr_bot.poll(bot, 0, workers=2, sleep=lambda _s: (time.sleep(0.1), release.set()), rounds=1)
        self.assertEqual(sorted(calls), [10, 11])
        self.assertEqual(bot.demand[0], 1)

    def test_poll_pass2_falls_through_when_first_deferred_hits_claim_error(self):
        release, calls = threading.Event(), []
        rows = [_pr(10, 'alice'), _pr(11, 'bob'), _pr(12, 'carol')]

        def take(n):
            if n == 11:
                raise pr_claims.ClaimError('held by peer')
            return None

        with tempfile.TemporaryDirectory() as tmp:
            bot = _make_bot(tmp, rows, lambda pr: (calls.append(pr['number']), release.wait(2)), claim_take=take)
            pr_bot.poll(bot, 0, workers=2, sleep=lambda _s: (time.sleep(0.1), release.set()), rounds=1)
        self.assertEqual(sorted(calls), [10, 12])

    def test_poll_aborts_pass2_on_gh_failure_in_pass1(self):
        release, calls = threading.Event(), []
        rows = [_pr(10, 'alice'), _pr(11, 'bob'), _pr(5, 'owner')]

        def repair(pr, _state):
            if pr['number'] == 5:
                raise pr_bot.GhFailure('boom', 'other')
            return None

        with tempfile.TemporaryDirectory() as tmp:
            bot = _make_bot(tmp, rows, lambda pr: (calls.append(pr['number']), release.wait(2)), notice_repair=repair)
            with mock.patch.object(pr_bot, 'mark_owner_reconstruction',
                                   lambda _b, prs, _k: [p.update(reconstruction_head=p['headRefOid'])
                                                        for p in prs if p['author']['login'] == 'owner']):
                pr_bot.poll(bot, 0, workers=2, sleep=lambda _s: (time.sleep(0.1), release.set()), rounds=1)
        self.assertEqual(calls, [10])

    def test_poll_load_gated_pool3_reserves_slot1_for_owner(self):
        release, calls = threading.Event(), []
        rows = [_pr(10, 'alice'), _pr(11, 'bob'), _pr(5, 'owner')]
        with tempfile.TemporaryDirectory() as tmp:
            bot = _make_bot(tmp, rows, lambda pr: (calls.append(pr['number']), release.wait(2)))
            with mock.patch.object(pr_bot, 'mark_owner_reconstruction',
                                   lambda _b, prs, _k: [p.update(reconstruction_head=p['headRefOid'])
                                                        for p in prs if p['author']['login'] == 'owner']), \
                    mock.patch.object(pr_bot, 'slot_free', side_effect=lambda running, _w: running < 2):
                pr_bot.poll(bot, 0, workers=3, sleep=lambda _s: (time.sleep(0.1), release.set()), rounds=1)
        self.assertEqual(sorted(calls), [5, 10])


if __name__ == '__main__':
    unittest.main()
