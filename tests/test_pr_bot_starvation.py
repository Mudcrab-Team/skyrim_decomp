"""Tests for anti-starvation of maintainer PRs in pr_bot._poll."""
from pathlib import Path
import sys
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import pr_bot


class OwnerSlotReservationTests(unittest.TestCase):
    def test_reserves_last_slot_for_owner_when_none_running(self):
        # workers=2: first slot goes to outside; second slot reserved for owner if none running.
        self.assertFalse(pr_bot.should_reserve_for_owner(False, 0, 0, 2))
        self.assertTrue(pr_bot.should_reserve_for_owner(False, 1, 0, 2))
        # Once an owner PR is already running, outside PRs may take remaining slots.
        self.assertFalse(pr_bot.should_reserve_for_owner(False, 1, 1, 2))
        # Owner PRs are never blocked by this reservation check.
        self.assertFalse(pr_bot.should_reserve_for_owner(True, 1, 0, 2))
        # Single-worker pools keep outside-first behavior unchanged.
        self.assertFalse(pr_bot.should_reserve_for_owner(False, 0, 0, 1))
        # workers=3: first two slots go to outside; third reserved for owner when none running.
        self.assertFalse(pr_bot.should_reserve_for_owner(False, 1, 0, 3))
        self.assertTrue(pr_bot.should_reserve_for_owner(False, 2, 0, 3))


if __name__ == '__main__':
    unittest.main()
