"""Nothing renews a claim, and one account's own claims limit the next one. Synthetic metadata, no network."""
from datetime import datetime, timedelta, timezone
import json
from pathlib import Path
import subprocess
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import claims
import contrib

NOW = datetime(2026, 1, 10, tzinfo=timezone.utc)


def at(hours):
    """The time `hours` before NOW, as GitHub writes it."""
    return (NOW - timedelta(hours=hours)).isoformat()


def raw(number, rvas=(0x1000,), opened=1, closed=None, login='alice'):
    body = '```text\nskyrim-claim-v1 synthetic\n' + '\n'.join(f'0x{r:x}' for r in rvas) + '\n```'
    return dict(number=number, title='claim: synthetic batch', body=body, comments=1, user={'login': login},
                assignees=[], created_at=at(opened), updated_at=at(0),
                state='open' if closed is None else 'closed', closed_at=None if closed is None else at(closed))


def blocked(history, rvas=(0x1000,), author='alice', **kw):
    kw.setdefault('at', NOW)
    return [n for n, _closed, _overlap in claims.own_claim_conflicts(
        [(r, r + 1) for r in rvas], [claims.history_item(r) for r in history], author, **kw)]


class NothingRenews(unittest.TestCase):
    def test_comments_edits_and_renewal_markers_leave_the_clock_at_creation(self):
        payload = json.dumps({'entries': [['0x1000', '0x1001']], 'previous_activity': at(-100)})
        events = [dict(event='commented', created_at=at(0), actor={'login': 'alice'}, body=body)
                  for body in ('Still active.', f'<!-- skyrim-claim-renewal-v1 {payload} -->')]
        issue = raw(1, opened=25)
        issue['updated_at'] = claims.activity(lambda _: events, 'x/y', issue)
        self.assertEqual(claims.live_entries(claims.parse_issue(issue), NOW), [])

    def test_a_claim_is_live_for_24_hours_from_creation(self):
        item = claims.parse_issue(raw(1, opened=23))
        self.assertTrue(claims.live_entries(item, NOW))
        self.assertFalse(claims.live_entries(item, NOW + timedelta(hours=1)))


class OwnClaims(unittest.TestCase):
    def test_cooldown_runs_24_hours_from_closing_and_is_per_author(self):
        self.assertEqual(blocked([raw(1, opened=30, closed=2)]), [1])
        self.assertEqual(blocked([raw(1, opened=60, closed=25)]), [])
        self.assertEqual(blocked([raw(1, opened=30, closed=2)], author='bob'), [])
        self.assertEqual(blocked([raw(1, opened=30, closed=2)], rvas=(0x2000,)), [])

    def test_an_open_claim_blocks_a_second_one_on_its_functions(self):
        self.assertEqual(blocked([raw(1, opened=23)]), [1])

    def test_releasing_the_first_claim_does_not_free_a_duplicate_of_it(self):
        history = [raw(1, opened=23, closed=0), raw(2, opened=0.5)]
        self.assertEqual(blocked(history, at=NOW - timedelta(hours=0.5), number=2), [1])

    def test_a_withdrawn_or_refused_claim_starts_no_cooldown(self):
        self.assertEqual(blocked([raw(1, opened=2, closed=1.9)]), [])
        # Claim 2 was opened in claim 1's cooldown and closed by the hourly sweep: only claim 1 counts, and
        # its cooldown is over.
        self.assertEqual(blocked([raw(1, opened=50, closed=26), raw(2, opened=25, closed=24)]), [])


class ClaimCommand(unittest.TestCase):
    """`claim` applies your own claims to the new one (contrib.check_own_claims)."""
    PUBLIC = dict(functions=[dict(build_id='synthetic', rva=0x1000 + i, status='mapped') for i in range(1200)])

    def check(self, opened=(), closed=(), rvas=(0x1000,)):
        class Gh:
            repo = 'x/y'

            def api(self, path):
                return list(closed if 'state=closed' in path else opened) if path.endswith('&page=1') else []

        ctx = type('Ctx', (), dict(cli='./sr', say=lambda self, text: None))()
        entries = [(r, r + 1) for r in rvas]
        return contrib.check_own_claims(ctx, Gh(), 'alice', self.PUBLIC, 'synthetic', entries, list(rvas))[1]

    def mine(self, number, rvas=(0x1000,), **kw):
        """Like `raw`, timed against the real clock the command reads."""
        issue = raw(number, rvas, **kw)
        shift = datetime.now(timezone.utc) - NOW
        for key in ('created_at', 'updated_at', 'closed_at'):
            if issue[key]:
                issue[key] = (datetime.fromisoformat(issue[key]) + shift).isoformat()
        return issue

    def test_cooldown_refuses_and_an_open_claim_is_left_out(self):
        with self.assertRaisesRegex(contrib.Stop, 'cooldown'):
            self.check(closed=[self.mine(1, opened=30, closed=2)])
        self.assertEqual(self.check([self.mine(1)], rvas=(0x1000, 0x1001)), [0x1001])
        with self.assertRaisesRegex(contrib.Stop, 'already in your claim #1'):
            self.check([self.mine(1)])

    def test_account_limit(self):
        held = self.mine(1, rvas=range(0x1000, 0x1000 + 999))
        self.assertEqual(self.check([held], rvas=(0x1400,)), [0x1400])
        with self.assertRaisesRegex(contrib.Stop, 'limit exceeded'):
            self.check([held], rvas=(0x1400, 0x1401))


class Sweep(unittest.TestCase):
    def sweep(self, opened, closed=(), functions=()):
        closings = {}

        def run(command, **kw):
            args = command[1:]
            if args[0] == 'api':
                rows = [] if '/timeline?' in args[1] else list(closed if 'state=closed' in args[1] else opened)
                return subprocess.CompletedProcess(command, 0, json.dumps(rows), '')
            closings[int(args[2])] = args[args.index('--comment') + 1]
            return subprocess.CompletedProcess(command, 0, '', '')
        public = dict(target_build_id='synthetic', functions=[
            dict(build_id='synthetic', rva=r, status=status) for r, status in functions])
        claims.sweep(claims.GitHub(runner=run), public, now=NOW)
        return closings

    def test_cooldown_and_duplicate(self):
        closings = self.sweep([raw(2, rvas=(0x3000,)), raw(3, rvas=(0x4000,), opened=2), raw(4, rvas=(0x4000,))],
                              closed=[raw(1, rvas=(0x3000,), opened=30, closed=2)])
        self.assertEqual(closings, {2: claims.COOLDOWN_COMMENT, 4: claims.COOLDOWN_COMMENT})

    def test_cap_counts_unmatched_functions_not_addresses_or_matched_ones(self):
        rows = [(0x10000 + i * 16, 'matched') for i in range(600)]
        rows += [(0x20000 + i * 16, 'mapped') for i in range(1000)]

        def ranged(number, start, end, opened):
            issue = raw(number, opened=opened)
            issue['body'] = f'```text\nskyrim-claim-v1 synthetic\n0x{start:x}-0x{end:x}\n```'
            return issue
        first = ranged(1, 0x10000, 0x20000 + 999 * 16, 3)  # 600 matched and 999 open over 65,000 addresses
        self.assertEqual(self.sweep([first, raw(2, rvas=(0x40000,), opened=2)], functions=rows), {})
        self.assertEqual(self.sweep([first, raw(2, rvas=(0x40000, 0x40010), opened=2)], functions=rows),
                         {2: claims.CAP_COMMENT})


if __name__ == '__main__':
    unittest.main()
