# 0x73a7f0 TESObjectREFR::Function73a7f0

<!-- tags: construct/float, wall/control-flow -->

- Function: 0x73a7f0 TESObjectREFR::Function73a7f0
- Label: GUESS(low)
- Outcome: fixed
- Cause: branch-layout
- Best score: 111/111 (aligned_matching_bytes) after the fix
- Attempts: 4

## What differed

The target keeps zero as an integer store into the result and has a separate epilogue for the zero return;
the candidate with an early return of a float zero merged the exits and loaded zero through a float register.

## Spellings tried that did not help

- Returning 0.0f early when there is no inventory: exits merged and the zero came from a float register.

## Spelling that fixed it

Use one result local initialised to zero, assign it only inside the `if`, and return it once:

```cpp
float result = 0.0f;
InventoryChanges* changes = GetInventoryChanges();
if (changes) {
    ClothingArmorVisitor visitor;
    changes->VisitWornItems(visitor);
    result = visitor.total < 100.0f ? visitor.total : 100.0f;
}
return result;
```
