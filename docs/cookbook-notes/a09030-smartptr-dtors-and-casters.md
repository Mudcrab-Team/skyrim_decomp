# 0xa09030 Derived_a09030::scalar_deleting_dtor

<!-- tags: construct/destructor, construct/constructor, abi/exception -->

- Function: 0xa09030 Derived_a09030::scalar_deleting_dtor
- Label: GUESS(low) STANDIN
- Outcome: fixed
- Cause: other
- Best score: 142/142 exact byte and unwind matches across ten smart-pointer, deleting-dtor, caster, and handler templates
- Attempts: 2

## What differed
In smart-pointer destructors (`~SmartPtr()`), writing `if (ptr && _InterlockedExchangeAdd(&ptr->refCount, -1) == 1) delete ptr;` causes MSVC to reload `ptr` and emit a redundant 9-byte null check before the virtual deleting destructor call, making both `DelayFunctor` (90 B) and `CombatPathT` (119 B) destructors 9 bytes too long. Similarly, in `ScopedMemberCall` (`0x190aa0`), omitting the forwarded `void*` argument freed `rdx`, allowing MSVC to allocate `edx`/`r8d` instead of `r8d`/`r9d` (1 byte shorter).

## Spellings tried that did not help
- Calling `delete ptr;` directly on the member `ptr` inside `~SmartPtr()`: emitted an extra null check (+9 bytes) on both `BaseSmartPtrDeletingDtor` and `CombatPathDeletingDtor`.
- Writing `if (GetType(self) == expected) { ... } return nullptr;` in `TypeCheckedCast`: deferred zeroing the fallback register (`xor ecx, ecx`) and missed by 1 byte.

## Spelling that fixed it
Cache the member pointer in a local (`Ref* p = ptr;`) before the atomic decrement and `delete p;`, and use a single nested ternary expression for `TypeCheckedCast`:

```cpp
~SmartPtr() noexcept {
    Ref* p = ptr;
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) { // atomic refcount decrement
        delete p;
    }
}
```
