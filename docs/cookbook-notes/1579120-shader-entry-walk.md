# 0x1579120 BSShader::Function1579120

<!-- tags: wall/register-schedule, construct/loop -->

- Function: 0x1579120 BSShader::Function1579120
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 273/273 (aligned_matching_bytes)
- Attempts: 1

## What differed

The previous give-up reported a different scratch register for the entry pointer. The two tables have the same chain walk, but the pixel lookup may be skipped. Keep the requested IDs together and the two results separate. The header also changed, so the effect of the local pair alone was not measured.

## Spellings tried that did not help

The earlier draft passed the two ID parameters straight to Find. This batch passed on its first comparison.

## Spelling that fixed it

Collect both IDs in a const ShaderKeys local. Pass keys.vertex and keys.pixel to their respective Find calls. Keep the pixel result initially null and bind a null pixel shader when that stage is skipped.
