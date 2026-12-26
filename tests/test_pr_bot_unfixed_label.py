"""The `unfixed-functions` label on merged PRs that left functions out."""
from datetime import datetime, timedelta, timezone
from pathlib import Path
import tempfile
import unittest
from unittest import mock

from test_pr_bot import FakeBot
import claims
import pr_bot

HEAD = 'a' * 40


def claim(author, entries, age=timedelta(), assignees=()):
    at = (datetime.now(timezone.utc) - age).isoformat()
    return claims.parse_issue(dict(number=7, title='claim: b x', body='```\nskyrim-claim-v1 b\n'
                                   + '\n'.join(f'0x{r:x}' for r in entries) + '\n```',
                                   user={'login': author}, assignees=[{'login': a} for a in assignees],
                                   updated_at=at))


class TagTests(unittest.TestCase):
    def sticky(self, verdicts, merge=True):
        decision = dict(blocked=None, merge=merge, verdicts=verdicts)
        return pr_bot.finish_sticky(HEAD, {}, decision)[0]

    def test_merge_that_leaves_functions_out_names_them(self):
        body = self.sticky({'4096': 'matched', '8192': 'fail:compile', '48': 'fail:review'})
        self.assertEqual(pr_bot.REFUSED_TAG.findall(body), ['30 2000'])

    def test_no_tag_without_a_merge_or_a_failure(self):
        self.assertIsNone(pr_bot.REFUSED_TAG.search(self.sticky({'48': 'fail:review'}, merge=False)))
        self.assertIsNone(pr_bot.REFUSED_TAG.search(self.sticky({'48': 'matched'})))


class LabelTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = FakeBot(Path(tmp.name))

    def edits(self):
        return [argv for argv in self.bot.calls if argv[:3] == ['gh', 'pr', 'edit']]

    def test_only_a_tagged_comment_is_labelled(self):
        self.bot.label_unfixed(5, 'Merged and recorded: 0x30.')
        self.assertEqual(self.edits(), [])
        self.bot.label_unfixed(5, 'x\n<!-- pr-refused 30 -->')
        self.assertEqual(self.edits()[0][-2:], ['--add-label', pr_bot.UNFIXED_LABEL])

    def sweep(self, items, matched=(), tag='30 2000'):
        self.bot.gh_json = lambda *a: [dict(number=5, author=dict(login='Author'))]
        self.bot.bot_comments = lambda number: [dict(body=f'x\n<!-- pr-refused {tag} -->')]
        github = mock.Mock()
        github.open_claims.return_value = items
        self.bot.github_issues = lambda: github
        public = dict(functions=[dict(rva=r, status='matched') for r in matched])
        with mock.patch('claims.git_json', return_value=public):
            return pr_bot.Bot.sweep_unfixed(self.bot)

    def test_label_stays_while_the_author_claims_an_unmatched_function(self):
        self.assertEqual(self.sweep([claim('author', [0x30])]), [])
        self.assertEqual(self.sweep([claim('other', [0x2000], assignees=['Author'])], matched=[0x30]), [])
        self.assertEqual(self.edits(), [])

    def test_label_goes_when_every_function_is_matched(self):
        self.assertEqual(self.sweep([claim('author', [0x30, 0x2000])], matched=[0x30, 0x2000]), [5])
        self.assertEqual(self.edits()[0][-2:], ['--remove-label', pr_bot.UNFIXED_LABEL])

    def test_label_goes_when_the_claim_lapsed_or_was_released(self):
        self.assertEqual(self.sweep([claim('author', [0x30], age=claims.CLAIM_LAPSE * 2)]), [5])
        self.assertEqual(self.sweep([]), [5])
        self.assertEqual(self.sweep([claim('other', [0x30])]), [5])

    def test_nothing_is_read_without_a_labelled_pr(self):
        self.bot.gh_json = lambda *a: []
        self.bot.github_issues = mock.Mock(side_effect=AssertionError)
        self.assertEqual(pr_bot.Bot.sweep_unfixed(self.bot), [])


if __name__ == '__main__':
    unittest.main()
