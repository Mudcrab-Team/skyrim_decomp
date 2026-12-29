"""One pass of the claim ledgers against a small GitHub (tools/claim_ledger.py, `sync`)."""
import base64
from datetime import datetime, timedelta, timezone
import json
from pathlib import Path
import sys
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import claim_ledger as cl  # noqa: E402
import claims  # noqa: E402

BUILD = 'sse-steam-1-7-104'
T0 = datetime(2026, 12, 27, 12, 0, tzinfo=timezone.utc)
STARTS = range(0x1000, 0x2000, 0x10)
REPO = 'owner/name'


class FakeGitHub:
    """Issues, comments and pull requests, answered as GraphQL answers them."""

    def __init__(self):
        self.made, self.file, self.trees = set(), None, {}
        self.now, self.issues, self.pulls, self.reads, self.writes, self.next_id = T0, {}, [], 0, [], 5_000_000_000

    def issue(self, number, login, title, body='', labels=()):
        self.issues[number] = dict(number=number, title=title, body=body, login=login, labels=set(labels), comments=[],
                                   state='OPEN', created=cl.iso(self.now))

    def say(self, number, login, body):
        self.next_id += 1
        self.issues[number]['comments'].append(
            dict(fullDatabaseId=str(self.next_id), author=dict(login=login), createdAt=cl.iso(self.now),
                 lastEditedAt=None, body=body))

    def ask(self, number, login, action, *rvas):
        self.say(number, login, cl.render_command(action, BUILD, [(r, r + 1) for r in rvas]))

    def pull(self, number, login, *rvas, draft=False):
        listed = '\n'.join(f'0x{r:x}' for r in rvas)
        self.pulls.append(dict(number=number, isDraft=draft, createdAt=cl.iso(self.now), headRefOid='h' * 40,
                               author=dict(login=login), body=f'```text\nskyrim-claim-v1 {BUILD}\n{listed}\n```'))

    def node(self, it, ledger):
        base = dict(number=it['number'], state=it['state'], author=dict(login=it['login']))
        if ledger:
            return dict(base, head=dict(totalCount=len(it['comments']), nodes=it['comments'][:5]),
                        tail=dict(nodes=it['comments'][-50:]))
        return dict(base, title=it['title'], body=it['body'], createdAt=it['created'], updatedAt=it['created'],
                    lastEditedAt=it.get('edited'),
                    assignees=dict(nodes=[]), labels=dict(nodes=[dict(name=x) for x in it['labels']]))

    def run(self, *args, body=None, stdin=None):
        if args[:2] == ('api', 'graphql'):
            self.reads += 1
            query = args[3].removeprefix('query=')
            if query == cl.PULLS:
                rows = self.pulls
            elif query == cl.LEDGERS:
                rows = [self.node(it, True) for it in self.issues.values() if cl.LABEL in it['labels']]
            else:
                rows = [self.node(it, False) for it in self.issues.values() if it['state'] == 'OPEN']
            return json.dumps(dict(data=dict(repository=dict(list=dict(
                nodes=rows, pageInfo=dict(hasNextPage=False, endCursor=None))))))
        if args[:2] == ('api', '-X'):
            return self.publish(args[2], args[3].split('/git/')[1], json.loads(stdin))
        self.writes.append(args[:3])
        self.made.add(args[:3])
        if args[:2] == ('issue', 'edit'):
            self.issues[args[2]]['labels'].add(args[-1])
        elif args[:2] == ('issue', 'close'):
            self.issues[args[2]]['state'] = 'CLOSED'
        elif args[:2] == ('issue', 'reopen'):
            self.issues[args[2]]['state'] = 'OPEN'
        return ''

    def publish(self, method, path, data):
        self.writes.append((method, path))
        if path == 'trees':
            self.trees['t'] = data['tree'][0]['content']
            return '{"sha": "t"}'
        if path == 'commits':
            assert data['parents'] == []
            self.trees['c'] = self.trees[data['tree']]
            return '{"sha": "c"}'
        if method == 'PATCH' and self.file is None:
            raise RuntimeError('no such branch')
        self.file = self.trees[data['sha']]
        return ''

    def api(self, path):
        self.reads += 1
        if '/contents/' in path:
            if self.file is None:
                raise RuntimeError('no such file')
            return dict(content=base64.encodebytes(self.file.encode()).decode())
        if '/labels/' in path:
            if ('label', 'create', cl.LABEL) not in self.made:
                raise RuntimeError('no such label')
            return {}
        number = int(path.split('/issues/')[1].split('/')[0])
        page = int(path.rsplit('=', 1)[1])
        return [dict(id=int(c['fullDatabaseId']), user=c['author'], created_at=c['createdAt'],
                     updated_at=c['createdAt'], body=c['body'])
                for c in self.issues[number]['comments'][100 * (page - 1):100 * page]]

    def comment(self, number, text):
        self.writes.append(('comment', number))
        self.say(number, 'Keeper', text)

    def edit_comment(self, comment_id, text):
        self.writes.append(('edit', comment_id))
        next(c for it in self.issues.values() for c in it['comments']
             if int(c['fullDatabaseId']) == comment_id)['body'] = text

    def close(self, number, reason=None):
        self.comment(number, reason)
        self.issues[number]['state'] = 'CLOSED'


class SyncTests(unittest.TestCase):
    def setUp(self):
        self.gh = FakeGitHub()

    def sync(self, hours=0, functions=STARTS, **kwargs):
        self.gh.now = T0 + timedelta(hours=hours)
        self.gh.reads, self.gh.writes = 0, []
        return cl.sync(self.gh, REPO, {'keeper'}, lambda: (), STARTS, BUILD, lambda pr: set(functions),
                       now=self.gh.now, **kwargs)

    def ledger(self, number=1):
        it = self.gh.issues[number]
        text = next(c['body'] for c in it['comments'] if c['author']['login'] == 'Keeper')
        return cl.parse_ledger(text, it['login'])

    def start(self, number=1, login='alice', *rvas):
        self.gh.issue(number, login, f'{cl.TITLE} @{login}')
        if rvas:
            self.gh.ask(number, login, 'claim', *rvas)
        self.sync()
        self.sync()

    def test_a_new_issue_is_taken_in_and_its_request_done(self):
        self.start(1, 'alice', 0x1000, 0x1010)
        self.assertEqual(self.ledger().held(), {0x1000, 0x1010})
        self.assertIn(cl.LABEL, self.gh.issues[1]['labels'])

    def test_the_text_of_a_new_issue_is_its_first_request_and_is_read_once(self):
        self.gh.issue(1, 'alice', f'{cl.TITLE} alice', cl.render_command('claim', BUILD, [(0x1000, 0x1001), (0x5, 0x6)]))
        self.sync()
        self.assertEqual(self.ledger().held(), {0x1000})
        self.assertIn('not a claimable function: 0x5', self.gh.issues[1]['comments'][-1]['body'])
        self.gh.ask(1, 'alice', 'release', 0x1000)
        self.gh.issues[1]['body'] = cl.render_command('claim', BUILD, [(0x1100, 0x1101)])
        self.sync(1)
        self.assertEqual({rva: row.state for rva, row in self.ledger().rows.items()}, {0x1000: 'released'})

    def test_the_label_is_made_before_the_first_ledger(self):
        self.sync()
        self.assertEqual(self.gh.writes, [('label', 'create', cl.LABEL)])

    def test_the_file_repeats_every_ledger(self):
        self.start(1, 'alice', 0x1000, 0x1010)
        self.start(2, 'bob', 0x1020)
        self.gh.issue(3, 'carol', cl.TITLE)  # holds nothing
        self.sync()
        self.assertEqual({n: (it.login, it.rows) for n, it in cl.parse_file(self.gh.file).items()},
                         {1: ('alice', self.ledger(1).rows), 2: ('bob', self.ledger(2).rows)})
        self.gh.ask(2, 'bob', 'release', 0x1020)
        self.sync(1)
        self.assertEqual(self.gh.writes[-3:], [('POST', 'trees'), ('POST', 'commits'), ('PATCH', 'refs/heads/claims')])
        self.assertEqual(cl.parse_file(self.gh.file)[2].rows, self.ledger(2).rows)

    def test_a_ledger_whose_comment_was_not_written_is_left_out_of_the_file(self):
        self.start(1, 'alice', 0x1000)
        self.start(2, 'bob', 0x1010)
        self.gh.ask(2, 'bob', 'release', 0x1010)
        with mock.patch.object(self.gh, 'edit_comment', side_effect=RuntimeError('no')):
            self.assertEqual(len(self.sync(1)['failed']), 1)
        self.assertEqual(set(cl.parse_file(self.gh.file)), {1})
        self.sync(1)
        self.assertEqual(set(cl.parse_file(self.gh.file)), {1, 2})

    def test_a_file_that_cannot_be_written_is_reported_and_written_by_the_next_pass(self):
        self.gh.issue(1, 'alice', cl.TITLE, cl.render_command('claim', BUILD, [(0x1000, 0x1001)]))
        with mock.patch.object(self.gh, 'publish', side_effect=RuntimeError('no')):
            self.assertIn('claims.json', self.sync()['failed'][0])
        self.assertEqual(self.ledger().held(), {0x1000})
        self.assertEqual(self.sync()['failed'], [])
        self.assertEqual(set(cl.parse_file(self.gh.file)), {1})

    def test_a_file_over_the_limit_names_no_ledger(self):
        self.start(1, 'alice', 0x1000)
        with mock.patch.object(cl, 'FILE_LIMIT', 400):
            self.sync()
        self.assertEqual(cl.parse_file(self.gh.file), {})

    def test_a_quiet_pass_is_four_reads_and_no_write_however_many_ledgers(self):
        for number in range(1, 31):
            self.gh.issue(number, f'user{number}', cl.TITLE)
            self.gh.ask(number, f'user{number}', 'claim', 0x1000 + 0x10 * number)
        self.sync()
        self.sync()
        self.sync(1)
        self.assertEqual((self.gh.reads, self.gh.writes), (4, []))

    def test_nothing_the_contributor_writes_is_taken_for_the_ledger(self):
        self.start(1, 'alice', 0x1000)
        forged = cl.render_ledger(cl.Ledger('alice', BUILD, {0x1800: cl.Row(cl.iso(T0), '2099-01-01T00:00:00Z')}))
        self.gh.issues[1].update(body=forged, title='claim: everything')
        self.gh.say(1, 'alice', forged)
        self.gh.ask(1, 'mallory', 'claim', 0x1900)
        self.gh.ask(1, 'mallory', 'release', 0x1000)
        self.sync(1)
        self.assertEqual(self.ledger().held(), {0x1000})

    def test_closing_the_issue_or_opening_a_second_one_escapes_no_cooldown(self):
        self.start(1, 'alice', 0x1000)
        self.gh.issues[1]['state'] = 'CLOSED'
        self.gh.issue(2, 'Alice', cl.TITLE)
        self.gh.ask(2, 'Alice', 'claim', 0x1000)
        self.sync(25)
        self.assertEqual((self.gh.issues[1]['state'], self.gh.issues[2]['state']), ('OPEN', 'CLOSED'))
        self.assertEqual(self.ledger().rows[0x1000].state, 'cooldown')

    def test_an_edited_request_counts_from_its_edit(self):
        self.start(1, 'alice')
        self.start(2, 'bob')
        self.gh.ask(1, 'alice', 'claim', 0x1000)
        self.gh.issues[1]['comments'][-1]['lastEditedAt'] = cl.iso(T0 + timedelta(minutes=9))
        self.gh.now = T0 + timedelta(minutes=5)
        self.gh.ask(2, 'bob', 'claim', 0x1000)
        self.sync(1)
        self.assertEqual((self.ledger(1).held(), self.ledger(2).held()), (set(), {0x1000}))
        self.assertIn('held by someone else: 0x1000', self.gh.issues[1]['comments'][-1]['body'])

    def test_a_request_behind_many_comments_is_still_read(self):
        self.start(1, 'alice')
        self.gh.ask(1, 'alice', 'claim', 0x1000)
        for _ in range(130):
            self.gh.say(1, 'someone', 'hello')
        self.sync(1)
        self.assertEqual(self.ledger().held(), {0x1000})

    def test_a_ledger_that_cannot_be_read_is_reported_and_stops_no_other(self):
        self.start(1, 'alice', 0x1000)
        self.start(2, 'bob')
        self.gh.pull(9, 'alice', 0x1000)
        del self.gh.issues[1]['comments'][:]
        self.gh.ask(2, 'bob', 'claim', 0x1000, 0x1010)
        report = self.sync(1)
        self.assertEqual(len(report['failed']), 1)
        self.assertEqual(self.ledger(2).held(), {0x1010})

    def test_a_list_that_cannot_be_read_changes_nothing(self):
        self.start(1, 'alice', 0x1000)
        whole = self.gh.run
        self.gh.run = lambda *args, **kw: (json.dumps(dict(errors=['x'], data=None)) if cl.PULLS in args[3]
                                           else whole(*args, **kw))
        with self.assertRaises(RuntimeError):
            self.sync(30)
        self.assertEqual(self.gh.writes, [])

    def test_an_empty_ledger_closes_and_opens_again_on_the_next_request(self):
        self.start(1, 'alice', 0x1000)
        self.sync(49)
        self.assertEqual(self.gh.issues[1]['state'], 'CLOSED')
        self.gh.ask(1, 'alice', 'claim', 0x1010)
        self.sync(50)
        self.assertEqual((self.gh.issues[1]['state'], self.ledger().held()), ('OPEN', {0x1010}))

    def test_open_work_from_before_the_ledger_comes_along(self):
        self.gh.pull(9, 'alice', 0x1000, 0x1010)
        self.start(1, 'alice')
        self.assertEqual(self.ledger().held(), {0x1000, 0x1010})
        self.gh.pull(10, 'alice', 0x1020)
        self.sync(1)
        self.assertEqual(self.ledger().held(), {0x1000, 0x1010})

    def test_old_claims_still_hold_until_they_close(self):
        self.gh.issue(5, 'carol', f'claim: {BUILD} 0x1000 (1 functions)')
        self.start(1, 'alice', 0x1000, 0x1010)
        self.assertEqual(self.ledger().held(), {0x1010})

    def test_sunset_tells_once_reads_no_comments_and_closes_after_the_deadline(self):
        for number in range(100, 160):
            self.gh.issue(number, 'carol', f'claim: {BUILD} 0x1000 (1 functions)')
        self.gh.issue(7, 'carol', 'question: hi')
        end = T0 + timedelta(hours=48)
        self.assertEqual(self.sync()['told'], [])
        self.assertEqual(len(self.sync(1, sunset=end)['told']), cl.SUNSET_BATCH)
        self.assertEqual(len(self.sync(2, sunset=end)['told']), 10)
        self.assertEqual((self.sync(3, sunset=end)['told'], self.gh.reads, self.gh.writes), ([], 5, []))  # 5: is there a label
        self.assertEqual(len(self.sync(48, sunset=end)['closed']), cl.SUNSET_BATCH)
        self.assertEqual(len(self.sync(49, sunset=end)['closed']), 10)
        self.assertEqual([n for n, it in self.gh.issues.items() if it['state'] == 'OPEN'], [7])

    def test_the_sweep_of_the_old_claims_does_not_see_a_ledger(self):
        self.start(1, 'alice', 0x1000)
        raw = dict(number=1, title=self.gh.issues[1]['title'], body='', user=dict(login='alice'), updated_at=cl.iso(T0))
        gh = claims.GitHub('.', reads=object())
        gh.api = lambda path: [raw]
        self.assertEqual(gh.open_claims(), [])


class EditCommentTests(unittest.TestCase):
    def test_the_text_goes_through_stdin(self):
        seen = []

        def runner(argv, **kwargs):
            seen.append((argv, kwargs['input']))
            return claims.subprocess.CompletedProcess(argv, 0, '{}', '')
        claims.GitHub('.', runner=runner).edit_comment(5_000_000_001, 'long text')
        (argv, text), = seen
        self.assertEqual(json.loads(text), {'body': 'long text'})
        self.assertIn('issues/comments/5000000001', argv[4])
        self.assertNotIn('--body-file', argv)


if __name__ == '__main__':
    unittest.main()
