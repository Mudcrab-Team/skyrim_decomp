# 0x7f2080 MissileProjectile::~MissileProjectile

<!-- tags: construct/destructor, construct/bitfield, wall/flag-fold, abi/virtual -->

- Function: 0x7f2080 MissileProjectile::~MissileProjectile
- Label: CRASHLOGGER_PDB(59818@2026.10.24)
- Outcome: fixed
- Cause: instruction-order
- Best score: 184/184 (aligned_matching_bytes) after the fix
- Attempts: 5

## What differed

The flag test on the base form did not take the target's shift-and-mask form, and
the fixed-strings singleton was fetched inside the argument of the virtual name lookup, so its call was
scheduled after the root node load instead of before it.

## Spellings tried that did not help

- Testing the flag with an inline mask expression: the test form differed.
- Calling the singleton getter inside the lookup's argument list: call order differed.

## Spelling that fixed it

Test the flag through a small inline bit helper and keep the singleton in its own local before the virtual
call:

```cpp
inline bool TestBit(std::uint32_t flags, std::uint32_t bit) { return ((flags >> bit) & 1) != 0; }
// in the destructor:
if (TestBit(data.objectReference->flags80, 8) && Get3D2()) {
    NiAVObject* root = Get3D2();
    FixedStrings* strings = FixedStrings::GetSingleton();
    NiAVObject* child = root->GetObjectByName(strings->unk1F8);
```
