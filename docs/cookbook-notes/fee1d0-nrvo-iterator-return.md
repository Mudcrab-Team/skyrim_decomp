# 0xfee1d0 BSCullingProcess::AccumulateGeometry

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0xfee1d0 BSCullingProcess::AccumulateGeometry
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: register-allocation
- Best score: 553/553 aligned bytes (matched from 618 B candidate)
- Attempts: 8

## What differed

The alpha-group queue iteration spilled two 16-byte iterator temporaries onto the stack and enlarged the stack frame, whereas the target kept both iterator fields in registers with no extra stack temporary storage.

## Spellings tried that did not help

- Returning freshly constructed temporary iterator values from multiple return branches inside `Begin()` and `End()`: MSVC materialized 16-byte stack temporaries at the call site and could not keep the fields in registers.
- Iterating over raw node pointers directly: altered the loop condition and guard layout relative to the iterator-pair comparison.

## Spelling that fixed it

Populate a single named `Iterator` local variable inside `AlphaGroupQueue::Begin()` and `End()` and return it from a single `return` statement so MSVC applies NRVO and keeps both iterator fields in registers across the loop.
