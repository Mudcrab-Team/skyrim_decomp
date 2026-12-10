# 0x7d7720 Character::Function7d7720

<!-- tags: construct/destructor, wall/inlining, wall/register-schedule -->

- Function: 0x7d7720 Character::QueryMovementInterface7d7720
- Label: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) for the reference-count policy names; GUESS(low) for the function
- Outcome: fixed
- Cause: inlining
- Best score: 134/134 (aligned_matching_bytes)
- Attempts: 4

## What differed

A function copies a smart pointer, calls a virtual through it and lets it go. The target computes the
address of the use count before the null test of the copied pointer and keeps it for both the locked
increment and the locked release. The candidate computed it inside the non-null branch and, on the null
path, materialised the count's offset as a constant instead, adding a jump and a few bytes.

## Spellings tried that did not help

- An interlocked `volatile long` count member used directly in the copy constructor and destructor.
- A plain `std::uint32_t` count with a `reinterpret_cast<volatile long*>` at each interlocked call (fixed only an unrelated register).
- An intrusive count base class with `IncRef`/`DecRef` members called as `pointer->IncRef()`.
- Earlier give-up: attach helper, conditional return, compiler setting sweep.

## Spelling that fixed it

Keep the count in a non-polymorphic base (it lands at offset 8 after the vtable pointer) and route the
smart pointer's acquire and release through a policy whose functions take the base pointer, so the
derived-to-base conversion (a null-checked pointer adjustment) happens at the call:

```cpp
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(BSIntrusiveRefCounted* object) { object->IncRef(); }
    static bool Release(BSIntrusiveRefCounted* object) { return object->DecRef() == 0; }
};
// copy constructor: if (pointer) { BSTSmartPointerIntrusiveRefCount::Acquire(pointer); }
// destructor: if (pointer && BSTSmartPointerIntrusiveRefCount::Release(pointer)) { delete pointer; }
```

Symptom to look for: the count's address taken before the null test, where the candidate computes it after.
