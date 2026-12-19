# 0x2e51c0 TESObjectREFR::Function2e51c0

<!-- tags: abi/calling-convention, construct/switch, construct/constructor -->

- Function: 0x2e51c0 TESObjectREFR::Function2e51c0
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: calling-convention
- Best score: 337/337 (aligned_matching_bytes) after the fix
- Attempts: 6

## What differed

Two things. The reference handle must be built once, kept as a plain 32-bit value, and then passed by value
to the setter through a temporary copied onto the stack; passing the handle object itself kept it in a
register. Second, the null test of the base object inside the first switch case was folded away because the
switch had already dereferenced the same pointer.

## Spellings tried that did not help

- Keeping the handle object as the local and passing it straight to the setter: no stack copy.
- Testing the base pointer from the switch subject: the compiler proved it non-null and dropped the test.

## Spelling that fixed it

Copy the handle's value into a `uint32` local, give the handle type a user-written copy constructor so a
by-value argument is materialised in memory, and re-read the member in the case body:

```cpp
const std::uint32_t handle = ObjectRefHandle2e51c0(a_ref).native;
// ...
case kFormTypeA2e51c0: {
    TESForm* base = a_ref->baseObject;   // re-read here keeps the null test
    if (!(base && base->Slot42Test2e51c0()) && !a_ref->Count2e51c0()) return false;
    break;
}
// ...
a_other->SetTarget2e51c0(ObjectRefHandle2e51c0(handle), false);
```
