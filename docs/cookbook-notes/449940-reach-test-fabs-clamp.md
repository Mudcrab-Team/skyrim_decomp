# 0x449940 TESObjectREFR::Function449940

<!-- tags: construct/float, wall/control-flow -->

- Function: 0x449940 TESObjectREFR::Function449940
- Label: STANDIN GUESS(low)
- Outcome: fixed
- Cause: float-codegen
- Best score: 230/230 (aligned_matching_bytes) after the fix
- Attempts: 4

## What differed

The height test used an absolute value that compiled to a library-style sequence under the default recipe
differently from the
target, and the two reach clamps did not take the target's compare-and-select shape.

## Spellings tried that did not help

- The default recipe: the absolute value and the compares kept the strict-float shape.
- Clamps written in another form than the explicit greater-than ternary: the select shape differed.

## Spelling that fixed it

Switch to the `o2-fpfast` recipe (rule 48) and write each clamp as an explicit ternary with the candidate
value first:

```cpp
const float heightRange = g_minHeightRange20a0298 > a_reach ? g_minHeightRange20a0298 : a_reach;
a_reach = a_reach > minReach ? a_reach : minReach;
if (std::fabs(placedAt.z - a_other->placedAt.z) > heightRange) {
    return false;
}
```
