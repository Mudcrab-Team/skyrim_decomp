# 0x41cd30 Character::Function41cd30

<!-- tags: wall/control-flow, construct/float -->

- Function: 0x41cd30 Character::Function41cd30
- Label: GUESS(low)
- Outcome: unsolved
- Cause: constant-folding
- Best score: 60/80 (aligned_matching_bytes)
- Attempts: 5

## What differed

The target tests the exterior flag first and reads the maximum-distance setting separately in each arm
(multiplier first, then times the maximum, in the exterior arm). The compiler instead reads the maximum once
before the test and multiplies conditionally, swapping the product's operands. Every spelling that writes the
product inside the exterior arm is merged this way, so the original probably did not write it there.

## Spellings tried that did not help

- Exterior arm as two statements (`d = mult; d *= max;`): same hoist.
- A static inline helper with `if (exterior) return mult * max; return max;`: same hoist.
- Duplicated returns with an inline flying-scale helper: hoist, and the flying load moved above the test.
- Settings as objects with a virtual destructor and an inline `GetFloat()`: same hoist.
- `(exterior ? mult : 1.0f) * max`: same length, test first, but the multiply by the maximum stays after
  the join and the else arm loads the constant one instead of the maximum.

## Spelling that fixed it

none. The last form is the only one that keeps the test first; an untried idea is a form whose multiply by
one is folded only after the arms are laid out (for example a scale factor from a helper returning one).
