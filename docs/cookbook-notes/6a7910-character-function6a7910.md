# 0x6a7910 Character::UpdateCachedRadius6a7910

<!-- tags: construct/float, wall/constant, wall/register-schedule -->

- Function: 0x6a7910 Character::UpdateCachedRadius6a7910
- Label: GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 181/181 (aligned_matching_bytes)
- Attempts: 5

## What differed

The target compares the scaled radius against the minimum straight from memory and reloads the minimum
from memory to clamp (and again on the empty-bounds path), and keeps the extent in the second
callee-saved vector register although the first one is never used. Every spelling with the minimum as a
global (plain or `const`) loaded it once into a scratch register; reading that global into a local at the
top moved the extent to the right register but then held the minimum in the first one.

## Spellings tried that did not help

- `if (radius <= g_min) radius = g_min;` on a global (became a single max instruction; worse).
- `std::max(g_min, scaled)` with `extern const float g_min` (same as the plain global).
- `const float minimumRadius = g_min;` at the top, used for the clamp and the empty return (right extent register, minimum kept in a register).

## Spelling that fixed it

The minimum is a plain float literal held in the result variable from the top, as in the matched sibling
Actor::ComputeForwardLength 0x6a7b30; the compiler rematerialises a literal from memory instead of
keeping it in a register, which explains both the memory compare and the unused first register:

```cpp
float radius = 16.0f;
// bounds, width, depth, extent = depth > width ? depth : width;
if (extent > 0.0f) {
    radius = std::max(radius, GetScale() * extent * 0.5f);
    // cache store
}
return radius;
```

Symptom to look for: a constant compared from memory and loaded again from the same address, plus a
skipped callee-saved vector register: try a literal in a variable declared before the calls.
