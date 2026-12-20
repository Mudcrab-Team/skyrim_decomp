"""Tests for #3221: pr_bot enforcement of mangling-only re-recorded companion symbols (#2266)."""
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot


class PrBotRerecordChecks(unittest.TestCase):
    OLD = '?Update@NiNode@@QEAAXPEAVNiUpdateData@@@Z'
    NEW = '?Update@NiNode@@QEAAXPEAUNiUpdateData@@@Z'
    RENAMED = '?Other@NiNode@@QEAAXPEAVNiUpdateData@@@Z'

    def test_allows_unchanged_or_named_mangling_only_change(self):
        # Unchanged symbol is never a problem.
        self.assertEqual(pr_bot.symbol_rerecord_problems([(0xee1d10, self.OLD, self.OLD)], ''), [])
        # Named by hex RVA (case-insensitive).
        self.assertEqual(
            pr_bot.symbol_rerecord_problems([(0xee1d10, self.OLD, self.NEW)], 'Re-recorded 0xEE1D10'),
            [],
        )
        # Named by function name.
        self.assertEqual(
            pr_bot.symbol_rerecord_problems(
                [(0xee1d10, self.OLD, self.NEW)],
                'Re-recorded NiNode::Update after header merge.',
                names={0xee1d10: 'NiNode::Update'},
            ),
            [],
        )
        # Named by new decorated symbol.
        self.assertEqual(
            pr_bot.symbol_rerecord_problems([(0xee1d10, self.OLD, self.NEW)], f'Symbol: {self.NEW}'),
            [],
        )

    def test_blocks_unnamed_mangling_only_change_and_prefix_rva_collision(self):
        probs = pr_bot.symbol_rerecord_problems([(0x100, self.OLD, self.NEW)], 'Fixes 0x1000 only')
        self.assertEqual(len(probs), 1)
        self.assertEqual(probs[0]['kind'], 'unnamed-rerecord')
        self.assertEqual(probs[0]['rva'], 0x100)

    def test_blocks_non_mangling_symbol_change_even_when_named(self):
        probs = pr_bot.symbol_rerecord_problems(
            [(0xee1d10, self.OLD, self.RENAMED)],
            'Re-recorded 0xee1d10 NiNode::Update',
            names={0xee1d10: 'NiNode::Update'},
        )
        self.assertEqual(len(probs), 1)
        self.assertEqual(probs[0]['kind'], 'non-mangling-change')

    def test_rerecord_blocked_comment_lists_each_problem(self):
        decision = dict(
            blocked='rerecord',
            merge=False,
            rerecord_problems=[
                dict(rva=0x1000, kind='unnamed-rerecord', old_symbol=self.OLD, new_symbol=self.NEW),
                dict(rva=0x2000, kind='non-mangling-change', old_symbol=self.OLD, new_symbol=self.RENAMED),
            ],
        )
        text = pr_bot.comment_body('deadbeef', decision)
        self.assertIn('0x1000', text)
        self.assertIn('not named in the PR description', text)
        self.assertIn('0x2000', text)
        self.assertIn('non-mangling-only symbol change', text)


if __name__ == '__main__':
    unittest.main()
