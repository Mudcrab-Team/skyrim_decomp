"""The rules of the per-contributor claim ledger (tools/claim_ledger.py)."""
from datetime import datetime, timedelta, timezone
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import claim_ledger as cl  # noqa: E402
import claims  # noqa: E402

BUILD = 'sse-steam-1-7-104'
T0 = datetime(2026, 12, 27, 12, 0, tzinfo=timezone.utc)
STARTS = range(0x1000, 0x9000, 0x10)


def at(hours):
    return cl.iso(T0 + timedelta(hours=hours))


def row(claimed=0, state='active', ref='-', expires=None):
    return cl.Row(at(claimed), at(claimed + 24 if expires is None else expires), state, ref)


def ledger(login, rows=None, last=0):
    return cl.Ledger(login, BUILD, dict(rows or {}), last, 1)


def command(action, login, *rvas, hours=0, number=1):
    spans = tuple(r if isinstance(r, tuple) else (r, r + 1) for r in rvas)
    return cl.Command(action, BUILD, spans, login, at(hours), number)


def pull(number, login, *rvas, draft=False):
    listed = '\n'.join(f'0x{r:x}' for r in rvas)
    return dict(number=number, draft=draft, user=dict(login=login),
                body=f'Claim: #1\n\n```text\nskyrim-claim-v1 {BUILD}\n{listed}\n```\n')


def run(ledgers, commands=(), prs=(), hours=0, matched=(), **kwargs):
    return cl.reconcile({entry.login: entry for entry in ledgers}, commands, prs, matched, STARTS, BUILD,
                        now=T0 + timedelta(hours=hours), **kwargs)


class Text(unittest.TestCase):
    def test_ledger_round_trip(self):
        source = ledger('Alice', {0x1000: row(), 0x1010: row(), 0x2000: row(ref='#4071', state='in_pr'),
                                  0x3000: row(state='cooldown')}, last=42)
        text = cl.render_ledger(source)
        self.assertEqual(cl.parse_ledger(text.replace('\n', '\r\n'), 'Alice', 1), source)
        self.assertIn(' 0x1000 0x1010\n', text)

    def test_a_full_ledger_fits_one_comment(self):
        rows = {0x1400000 + 16 * i: row() for i in range(cl.MAX_ROWS)}
        self.assertEqual(len(cl.parse_ledger(cl.render_ledger(ledger('a', rows)), 'a').rows), cl.MAX_ROWS)

    def test_a_damaged_ledger_is_an_error_and_never_an_empty_one(self):
        good = cl.render_ledger(ledger('a', {0x1000: row()}))
        for text in ('', good.replace(cl.MARKER, 'x'), good.replace('active', 'mine'), good.replace('2026-', '20x6-')):
            with self.assertRaises(ValueError):
                cl.parse_ledger(text, 'a')

    def test_command_round_trip(self):
        body = cl.render_command('claim', BUILD, [(0x1000, 0x1001), (0x2000, 0x2100)])
        parsed = cl.parse_command(body, 'a', at(0), 9)
        self.assertEqual((parsed.action, parsed.spans, parsed.unread),
                         ('claim', ((0x1000, 0x1001), (0x2000, 0x2100)), ()))
        self.assertIsNone(cl.parse_command('Still active.', 'a', at(0), 10))

    def test_command_keeps_named_lines_and_reports_the_ones_it_cannot_read(self):
        body = cl.render_command('claim', BUILD, []) + '```text\n0x1000 Actor::Update\nActor::Reset\n0x20-0x10\n```\n'
        parsed = cl.parse_command(body, 'a', at(0), 9)
        self.assertEqual(parsed.spans, ((0x1000, 0x1001),))
        self.assertEqual(parsed.unread, ('Actor::Reset', '0x20-0x10'))


class Clock(unittest.TestCase):
    def test_runs_out_into_a_cooldown_for_the_same_person_only(self):
        state, _, results = run([ledger('alice', {0x1000: row(-25), 0x1010: row(-25)}), ledger('bob')],
                                [command('claim', 'alice', 0x1000), command('claim', 'bob', 0x1010, number=2)])
        self.assertEqual(results[0]['refused'], {'your claim on it ran out less than a day ago': [0x1000]})
        self.assertEqual(state['bob'].held(), {0x1010})
        state, _, _ = run([state['alice']], hours=24)
        self.assertEqual(state['alice'].rows, {})

    def test_release_frees_for_others_at_once_and_does_not_restart_the_clock(self):
        old = ledger('alice', {0x1000: row(-23), 0x1010: row(-23)})
        state, _, _ = run([old, ledger('bob')], [
            command('release', 'alice', 0x1000, 0x1010), command('claim', 'bob', 0x1000, hours=0.1, number=2),
            command('claim', 'alice', 0x1000, 0x1010, hours=0.2, number=3)])
        self.assertEqual(state['bob'].held(), {0x1000})
        self.assertEqual(state['alice'].rows[0x1010], row(-23))
        # Waiting for the released clock to run out does not give a new one either.
        state, _, _ = run([old], [command('release', 'alice', 0x1000)])
        _, _, results = run([state['alice']], [command('claim', 'alice', 0x1000, number=2)], hours=2)
        self.assertEqual(results[0]['accepted'], [])

    def test_a_ledger_with_nothing_new_is_not_rewritten(self):
        prs = [pull(7, 'alice', 0x1000)]
        state, changed, _ = run([ledger('alice', {0x1000: row(), 0x1010: row()})], prs=prs)
        self.assertEqual(changed, ['alice'])
        self.assertEqual(run([state['alice']], prs=prs, hours=1)[1], [])


class PullRequests(unittest.TestCase):
    def test_holds_its_own_functions_past_the_clock_and_no_others(self):
        state, _, _ = run([ledger('alice', {0x1000: row(-30), 0x1010: row(-30)})], prs=[pull(7, 'alice', 0x1000)])
        self.assertEqual({r: x.state for r, x in state['alice'].rows.items()}, {0x1000: 'in_pr', 0x1010: 'cooldown'})

    def test_a_description_claims_nothing(self):
        state, _, _ = run([ledger('alice'), ledger('bob', {0x1000: row()})],
                          prs=[pull(7, 'alice', 0x1000, 0x1010)])
        self.assertEqual(state['alice'].rows, {})
        self.assertEqual(state['bob'].held(), {0x1000})

    def test_past_the_clock_the_pull_request_must_contain_the_function(self):
        asked = []

        def functions_of(pr):
            asked.append(pr['number'])
            return {0x1000}
        mine = ledger('alice', {0x1000: row(), 0x1010: row()})
        prs = [pull(7, 'alice', 0x1000, 0x1010)]
        state, _, _ = run([mine], prs=prs, functions_of=functions_of)
        self.assertEqual((len(state['alice'].held()), asked), (2, []))
        state, _, _ = run([mine], prs=prs, hours=25, functions_of=functions_of)
        self.assertEqual((state['alice'].held(), asked), ({0x1000}, [7]))

    def test_closed_or_draft_goes_back_to_the_clock_it_had(self):
        for prs in ([], [pull(7, 'alice', 0x1000, draft=True)]):
            mine = ledger('alice', {0x1000: row(state='in_pr', ref='#7')})
            self.assertEqual(run([mine], prs=prs, hours=2)[0]['alice'].rows[0x1000], row())
            self.assertEqual(run([mine], prs=prs, hours=25)[0]['alice'].rows[0x1000].state, 'cooldown')

    def test_late_work_keeps_its_functions_unless_someone_else_has_them(self):
        late = ledger('alice', {0x1000: row(-30, 'cooldown', expires=18), 0x1010: row(-30, 'cooldown', expires=18)})
        state, _, _ = run([late, ledger('bob', {0x1010: row()})], prs=[pull(7, 'alice', 0x1000, 0x1010)])
        self.assertEqual(state['alice'].rows[0x1000], row(-30, 'in_pr', '#7'))
        self.assertEqual(state['alice'].rows[0x1010].state, 'cooldown')

    def test_functions_in_a_pull_request_cannot_be_released(self):
        _, _, results = run([ledger('alice', {0x1000: row()})], [command('release', 'alice', 0x1000)],
                            [pull(7, 'alice', 0x1000)])
        self.assertEqual(results[0]['refused'], {'in an open pull request': [0x1000]})


class Requests(unittest.TestCase):
    def test_the_oldest_wins_whatever_the_order_they_are_read_in(self):
        state, changed, results = run([ledger('alice'), ledger('bob')], [
            command('claim', 'bob', 0x1000, 0x1010, hours=0.2, number=1),
            command('claim', 'alice', 0x1000, hours=0.1, number=2)])
        self.assertEqual((state['alice'].held(), state['bob'].held()), ({0x1000}, {0x1010}))
        self.assertEqual(changed, ['alice', 'bob'])
        self.assertEqual(results[1]['refused'], {'held by someone else': [0x1000]})

    def test_a_range_is_the_functions_in_it(self):
        state, _, _ = run([ledger('alice')], [command('claim', 'alice', (0x1000, 0x1030))])
        self.assertEqual(state['alice'].held(), {0x1000, 0x1010, 0x1020})

    def test_the_cap_counts_functions_and_pull_requests(self):
        mine = ledger('alice', {0x1000: row(), 0x1010: row()})
        state, _, results = run([mine], [command('claim', 'alice', (0x2000, 0x2040))], [pull(7, 'alice', 0x1000)], cap=4)
        self.assertEqual(state['alice'].held(), {0x1000, 0x1010, 0x2000, 0x2010})
        self.assertEqual(list(results[0]['refused'].values()), [[0x2020, 0x2030]])

    def test_matched_and_unknown_functions_are_refused_by_name(self):
        state, _, results = run([ledger('alice', {0x1000: row()})], [command('claim', 'alice', 0x1000, 0x1001)],
                                matched=[0x1000])
        self.assertEqual(state['alice'].rows, {})
        self.assertEqual(results[0]['refused'], {'already matched': [0x1000], 'not a claimable function': [0x1001]})

    def test_claims_outside_the_ledgers_count_during_the_move(self):
        outside = {'Carol': [(0x1000, 0x1020)], 'Alice': [(0x1020, 0x1030)]}
        state, _, _ = run([ledger('alice')], [command('claim', 'alice', (0x1000, 0x1030))], outside=outside)
        self.assertEqual(state['alice'].held(), {0x1020})

    def test_a_command_runs_once_and_an_out_of_order_edit_is_not_lost(self):
        commands = [command('claim', 'alice', 0x1000, hours=0.5, number=6), command('claim', 'alice', 0x1010, number=7)]
        state, _, _ = run([ledger('alice', last=5)], commands)
        self.assertEqual((state['alice'].held(), state['alice'].last_comment_id), ({0x1000, 0x1010}, 7))
        self.assertEqual(run([state['alice']], commands)[2], [])

    def test_the_input_is_left_alone(self):
        mine = ledger('alice', {0x1000: row()})
        run([mine], [command('release', 'alice', 0x1000)])
        self.assertEqual(mine, ledger('alice', {0x1000: row()}))
        self.assertEqual(cl.CLOCK, claims.CLAIM_LAPSE)


if __name__ == '__main__':
    unittest.main()
