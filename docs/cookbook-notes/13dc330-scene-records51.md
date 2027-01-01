# 0x13dc330 Obj13dc330::Function13dc330

<!-- tags: wall/inlining -->

- Function: 0x13dc330 Obj13dc330::Function13dc330
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other
- Best score: 132/176 (aligned_matching_bytes)
- Attempts: 6

## What differed

At 132/176 the fallback view uses another stack slot and the search result feeds a branch instead of a conditional move.

## Spellings tried that did not help

Tried a view with memberwise copy, direct std::find, a prefix method and a test of the returned view length.

## Spelling that fixed it

Unsolved. MSVC combined the computed end with the search limit. The original recalculates the end after searching.
