# 0x3b03c0 TESNPC::Function3b03c0

<!-- tags: wall/register-schedule, wall/control-flow -->

- Function: 0x3b03c0 TESNPC::Function3b03c0
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 154/154 (aligned_matching_bytes)
- Attempts: 1 (plus four offline single-file compiles)

## What differed

The target keeps the constant true in a callee-saved register as the result, returns false directly
on the first branch, and builds the second branch's result with a conditional move into a scratch
register before a separate epilogue. Which of these appear depends on how the two failure tests are
joined to the result variable.

## Spellings tried that did not help

- `return false` inside the first branch and `result = false` in the second: the second branch's result went into the callee-saved register and the epilogues merged.
- `result = !GetChange(...)` in the second branch: a set-on-equal instead of the conditional move.
- Returning a named constant true on each path: no callee-saved register at all.

## Spelling that fixed it

Both failures assign the one result, joined with `&&` and an `else if`:

```cpp
bool result = true;
if (TestBit(manager->flags, 1)) {
    if (TestBit(ref->formFlags, 21) && manager->GetChange(ref, maskA))
        result = false;
} else if (ref->Check(true) && manager->GetChange(ref, maskB)) {
    result = false;
}
return result;
```
