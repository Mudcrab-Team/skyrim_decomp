# 0xbafa60 BGSGamebryoSequenceGenerator::GetBlendPercentage

<!-- tags: construct/float, construct/switch, wall/register-schedule, wall/control-flow -->

- Function: 0xbafa60 BGSGamebryoSequenceGenerator::GetBlendPercentage
- Label: CRASHLOGGER_PDB(59818@2026.10.24); SYMBOLS(tesv-2013-map); SYMBOLS(fo4-pdb); GUESS(medium)
- Outcome: unsolved
- Cause: float-codegen
- Best score: 45/58 matching bytes; weighted distance 3.25 (local align.py); comparator fail
- Attempts: 6 counted comparisons exhausted; ~60 manual spellings across rounds 18–40 plus one bounded permuter run

## What differed

The signed blend-mode switch and bounded float calculation are complete in the candidate. The best candidate still places the initial result copy earlier and arranges the lower-bound branch and zero-return block differently. The measured extent agrees, but the comparator does not pass. The method name is a candidate assignment from permitted symbols, not proven identity. This extends the previously open observation in cookbook rule 45 without resolving it.

## Spellings tried that did not help

- An uninitialized result with an explicit default return and two independent bound tests reached 38/58 matching bytes and distance 8.5.
- Initializing the result to one and nesting the bound returns reached 40/58 and distance 7.0.
- Omitting the default arm reached 40/58 and distance 6.5.
- A bounded single-worker permuter tried 305 candidates and reduced distance to 3.5 by inverting the upper-bound test and retaining explicit alternate returns. The corresponding measured attempt reached 45/58.
- Returning early on a negated lower-bound test and assigning the upper clamp regressed to 43/58 and distance 7.0.
- Restoring the best spelling reproduced 45/58 and distance 3.5 on the final compare. No exact candidate was found.

- Structural pass: a plain clamp (`if (r < 0) return 0; if (r > 1) return 1; return r;`) and a single-result clamp both moved the distance up (4.0 and 7.0); the target tests the lower bound with a branch to the upper-bound test and returns the zero already held in the comparison register.

## Later sweeps (rounds 37–40)

A local align.py scorer confirmed the negated-early-return clamp family (zc1/zc7/zc8) at distance 3.25, improving on the recorded 3.5. Two residual diffs remain unreachable with standard C++ under MSVC 19.16 /O2:

1. **Shared-materialisation position.** The target places `movaps xmm0,xmm1` before the second dispatch test (`cmp edx,1`), so both case-2 and default share it. Every switch lowering tested places the copy inside the case-2 block (after `jne`). Sinking a `float result = 1.0f` initialisation past the first branch does not occur at /O2 — six variants (declaration-with-init, separate assignment, `-=`, explicit subtraction, named-one clamp, non-const zero local) all produced byte-identical output to the baseline.

2. **Return-zero encoding.** The target copies the comparison-register zero (`movaps xmm0,xmm2; ret`). Every candidate rematerialises (`xorps xmm0,xmm0; ret`). Named locals, block-scoped temporaries, assignment-then-return forms, and ternary expressions all fold to fresh xorps. The compiler does not preserve a constant across the branch for copying.

A full ternary clamp expression reached 58 bytes but introduced `minss` vectorisation (distance 8.75). Else-if chains, goto dispatch, intermediate variables, and reference aliases all collapsed to the baseline form.

## Spelling that fixed it

None. Six counted comparisons exhausted the assigned cap. Best source, all failures and the permuter history remain private; the failing reconstruction is withheld from passing-source paths.
