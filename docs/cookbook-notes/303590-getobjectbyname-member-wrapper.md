# 0x303590 TESObjectREFR::Function303590

<!-- tags: wall/inlining, wall/callee -->

- Function: 0x303590 TESObjectREFR::Function303590
- Label: GUESS(low)
- Outcome: fixed
- Cause: operand-order
- Best score: 254/254 (aligned_matching_bytes) after the fix
- Attempts: 7

## What differed

The bone lookup by name takes the root node, the name and a search-all flag. Calling the static lookup
directly made the compiler set up the arguments in a different order from the target (the name temporary and
the root were materialised in the opposite sequence). The same fix also closed 0x3037b0.

## Spellings tried that did not help

- Calling the static bone lookup directly with the root, the name temporary and true.

## Spelling that fixed it

Declare the lookup as a small inline member wrapper on the node class, then call it on the root:

```cpp
NiAVObject* GetObjectByName(const BSFixedString& name) { return GetBoneFromName(this, name, true); }
// caller:
NiAVObject* found = linked->Get3D2()->GetObjectByName(BSFixedString(g_nodeName207bcf8));
```
