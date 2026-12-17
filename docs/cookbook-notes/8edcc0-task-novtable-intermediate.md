# 0x8edcc0 TESObjectREFR::Function8edcc0

<!-- tags: abi/virtual, construct/constructor, construct/allocation, abi/exception -->

- Function: 0x8edcc0 TESObjectREFR::Function8edcc0
- Label: GUESS(low)
- Outcome: fixed
- Cause: vtable-or-virtual
- Best score: 248/248 (aligned_matching_bytes) after the fix
- Attempts: 1

## What differed

Three gaps in the inlined allocation and constructor chain. The intermediate base wrote its own vtable
pointer before the member copies, where the target copies the members first and stores only the final vtable;
the unwind code for the failed allocation called a class delete the target does not have; and the smart
pointer destructor re-read its member around the interlocked decrement.

## Spellings tried that did not help

- A plain intermediate base class: an extra vtable store between the base and the derived constructor.
- A class operator new paired with a class operator delete: the unwind path called the class delete.
- Decrementing through the member directly in the smart-pointer destructor: the member was reloaded.

## Spelling that fixed it

Mark the intermediate class `__declspec(novtable)`, give the task base a class operator new and no class
operator delete, and copy the pointer to a local before the decrement:

```cpp
class __declspec(novtable) KeyedTask : public TaskBase { /* members copied in ctor */ };
// TaskBase: static void* operator new(std::size_t n);   // no operator delete
~BSTSmartPointer() {
    T* const held = ptr;
    if (held && _InterlockedDecrement(&held->refCount) == 0) delete held;
}
```
