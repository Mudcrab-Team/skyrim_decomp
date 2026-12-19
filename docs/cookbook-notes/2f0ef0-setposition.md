# 0x2f0ef0 TESObjectREFR::SetPosition

<!-- tags: construct/float, construct/vector, wall/control-flow -->

- Function: 0x2f0ef0 TESObjectREFR::SetPosition
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: float-codegen
- Best score: 270/270 (aligned_matching_bytes) after the fix
- Attempts: 5

## What differed

Three separate differences: the position compare produced the parity branches of strict float compares; the
world-space pointer kept for re-adding the reference lived in a different register because it was assigned
only inside the conditional remove; and the new position was stored as one block copy instead of three
separate float stores.

## Spellings tried that did not help

- A whole-struct assignment of the new position: one block copy instead of three float stores.
- Assigning the world only when it is non-null: the saved register and the later test moved.

## Spelling that fixed it

Use the `o2-fpfast` recipe, assign the world before the conditional remove, write the inequality as the
negation of a memberwise equality, and copy each coordinate:

```cpp
TESWorldSpace* current = GetWorldSpace();
world = current;
if (current) current->RemovePersistentReference(this);
// NiPoint3: bool operator!=(const NiPoint3& r) const { return !operator==(r); }
if (data.location != a_position) {
    OnMove();
    data.location.x = a_position.x; data.location.y = a_position.y; data.location.z = a_position.z;
```
