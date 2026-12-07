# 0x9eae70 inventory filter table save (a store of true, and an accessor that shifts registers)

<!-- tags: wall/register-schedule, wall/inlining, method/diagnostic -->

- Function: 0x9eae70 (pinned name)
- Label: SYMBOLS(tesv-2013-map), GUESS(low) where declared
- Outcome: fixed
- Cause: register-allocation
- Best score: 717/755 before, 755/755 after
- Attempts: 4 rounds; about 2000 local variants before, about 60 in the last round; 2 compares in the last round

## What differed

A table walk calls a save step per entry: save the owner's handle, then the entry's filter lists, or two zero counts
when it has none. The best earlier form (a lambda with early exits) had every instruction right except one: the
target stores true into the status flag between the two zero-count writes. Every spelling that produced the store
also moved the registers chosen at the top of the function.

## Spellings tried that did not help

- If forms and early exits for the empty path: no store.
- Both zero writes in one `&&` expression: no store.
- Loop forms, result spellings, iterator helper forms: they move single registers, never the store.
- The count accessor of the set made `__forceinline`, or its result held in a named local.

## Spelling that fixed it

The step is a functor call operator with chained assignments of its status member; the non-empty path is one helper
call that keeps its own local result, the empty path is two chained lines:

```cpp
ok = ok && handles->SaveHandle(*storage, a_handle);
if (a_filters) {
    ok = ok && a_filters->Save(*storage);
} else {
    ok = ok && storage->Write(static_cast<std::uint32_t>(0)) == BSStorage::ErrorCode::kSuccess;
    ok = ok && storage->Write(static_cast<std::uint32_t>(0)) == BSStorage::ErrorCode::kSuccess;
}
return ok ? VisitResult::Continue : VisitResult::Stop;
```

Two more facts were needed. Inside the inlined `Save` helper the counts are spelled out (`capacity - freeCount`)
instead of calling the set's size accessor. And the step takes the entry's value as `const BSTSmartPointer<T>&`, so
it is read after the handle save; a raw pointer by value is loaded before it.

## Why (as far as known)

Two chained lines on a member flag leave one store of the constant on the success edge of the first, because the
second call may read the member. A path with a single helper call has no such store. So a store of true between two
calls marks a run of chained lines, and its absence on the other path marks a helper. The register shift came from a
small accessor call inside the nested inlined helper: with it the zero register is not kept for the whole function
and the end iterator is spilled; the written-out expression has neither effect. The cause is not known.

## How it was found

One parameterised source with a toggle per difference, scored locally. The shift was isolated by cutting the helper
into parts (writer part only, one count only, accessor against expression) until one part alone flipped it.
