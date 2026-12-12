# 0x8fe830 ThirdPersonState::UpdateDelayedParameters

<!-- tags: method/diagnostic, wall/register-schedule, wall/constant -->

- Function: 0x8fe830 ThirdPersonState::UpdateDelayedParameters
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: unsolved
- Cause: instruction-order
- Best score: 100/699 (aligned_matching_bytes)
- Attempts: 16

## What differed

The function is four independent blocks in a row: ease the yaw toward its target, snap and ease the
pitch, narrow the remaining span, then move the two offset points toward each other. The candidate
was about sixty bytes longer than the target throughout, and the excess was always in the frame:
the target reserves a modest frame where the candidate reserves a wider one, because it has to save
three more of the wide float registers.

That frame difference is a consequence, not the cause. The target's first two instructions after
the prologue read the *current yaw* and its target; every spelling tried emitted the *pitch* block
first instead, and the yaw block ran only after it. Once the blocks come out in the wrong order the
extra live values cascade into the wider frame, so the matching bytes do not accumulate. The
difference is one scheduling decision at the top of the function and everything downstream follows
from it.

A deliberate extra condition in the final test proved the comparison was live rather than stale: it
moved the candidate size immediately. Fifteen different spellings, in contrast, all produced
byte-identical output, so those rewrites were genuinely equivalent to the compiler and none of them
touched the ordering.

## Spellings tried that did not help

- The whole body straight line, with each block reading its members directly.
- The repeated difference computed at each site through a small predicate called twice, rather than
  cached in a local (cookbook rules 3 and 4).
- The absolute-value mask as an inline helper using the vector AND, and the same mask as a file
  scope constant; `fabsf` and `std::fabs` were tried first and were wrong for a different reason.
- The displacement block with six separate locals, with three locals overwritten in place, and with
  the deltas squared before they were scaled.
- Members re-read instead of cached across the blocks.
- Speed values multiplied by a shared global rather than folded into one literal, and the same with
  the operands in the other order.

## Spelling that fixed it

none

## What is worth keeping

Two shapes are settled even though the function did not close.

The absolute value is a mask, not a library call. `fabsf` and `std::fabs` both make the compiler
widen to double and narrow back, which shows as a convert-to-double and a convert-back pair where
the target has a single AND with a mask register. An inline helper built from the vector AND on a
temporary holding the 0x7fffffff pattern reproduces the target's form.

Scaled steps are computed at run time from a shared global, not folded. The target loads a speed
constant and multiplies it by a value held in a global slot, three times from the same slot, where
folded literals would give a single constant. Writing the product as a literal lets the compiler
precompute it and the multiply disappears. One neighbouring block does use a literal converter
instead, so the two forms coexist in the same function; read each site rather than assuming one
shape for the whole body.
