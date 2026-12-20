"""Tests for #2309: skip lint/readiness checks on unchanged dependent units in source_problems."""
from pathlib import Path
import sys
import tempfile
import unittest
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
import contrib_validation


class SkipUnchangedDependentLintTests(unittest.TestCase):
    def test_unchanged_companion_skips_lint_and_readiness_while_changed_header_is_checked(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            unit_dir = root / 'reconstruction/skyrim_shared/forms'
            unit_dir.mkdir(parents=True)
            shared_h = 'reconstruction/skyrim_shared/forms/Shared.h'
            legacy_cpp = 'reconstruction/skyrim_shared/forms/Legacy.cpp'
            (root / shared_h).write_text('// Source exposure: original\n// Code origin: original\n#pragma once\n')
            # Legacy companion intentionally lacks Code origin header line.
            (root / legacy_cpp).write_text('#include "Shared.h"\nvoid LegacyFn() {}\n')

            with mock.patch.object(contrib_validation.lint_reconstruction, 'lint_file', return_value=['missing Code origin']) as lint, \
                    mock.patch.object(contrib_validation.prereview, 'readiness_problems', return_value=['not ready']) as ready:
                problems = contrib_validation.source_problems(
                    root, [shared_h], 'toy-build', companions=[legacy_cpp],
                )
            # Only the edited header (Shared.h) is linted/readiness-checked, not unchanged Legacy.cpp.
            self.assertEqual([c.args[1] for c in lint.call_args_list], [shared_h])
            self.assertEqual([c.args[1] for c in ready.call_args_list], [shared_h])
            self.assertIn('missing Code origin', '\n'.join(problems))
            self.assertIn('not ready', '\n'.join(problems))


if __name__ == '__main__':
    unittest.main()
