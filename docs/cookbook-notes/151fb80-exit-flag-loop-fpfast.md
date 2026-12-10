# 0x151fb80 BSShaderAccumulator::RenderEffects

<!-- tags: construct/loop, construct/float, wall/control-flow -->

- Function: 0x151fb80 BSShaderAccumulator::RenderEffects
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: loop-shape
- Best score: 465/465 aligned bytes (matched from 429 B candidate)
- Attempts: 6

## What differed

Under an incorrect size-optimization recipe the loop shape and floating-point comparisons diverged, and under `/O2 /fp:fast` a plain `while` loop rotated the batch-renderer reload and swapped two floating-point register roles.

## Spellings tried that did not help

- Building with the size-optimization recipe (`o2-os.json`): obscured the real loop difference and shrank the function below target size.
- Writing the alpha-group render loop with a direct loop condition and early `break`: MSVC rotated the loop and changed the float register assignment.

## Spelling that fixed it

Use the `o2-fpfast.json` recipe and structure the alpha-group render loop with a `bool done = false; while (!done)` exit flag (per cookbook Rule 35), which prevents loop rotation, hoists the batch-renderer reload before the branch, and aligns both float register roles to 465/465.
