# 0x155ee00 BSBatchRenderer::Function155ee00

<!-- tags: method/diagnostic -->

- Function: 0x155ee00 BSBatchRenderer::Function155ee00
- Label: none
- Outcome: unsolved
- Cause: other
- Best score: not measured
- Attempts: 0

## What differed

Every code byte matches in an earlier draft (an allocation-context guard around a hash map clear
and an array clear). The target's exception data keeps the guard's unwind state but maps no
instruction to it. The candidate maps the call to the out-of-line per-entry release, an empty
function elsewhere in the image, to that state. The original build seems to have known the callee
cannot throw only after the guard's state was created.

## Spellings tried that did not help

Toy compiles only, no compare spent:

- The release declared `extern "C"`, which the exception model treats as not throwing: the whole exception frame disappears, as with `noexcept`.
- The release defined empty in the same unit and kept out of line: the call itself is removed, and the frame with it.
- The release defined out of line in the same unit with a body that has a side effect: the call stays, but the frame disappears again.

## Spelling that fixed it

none
