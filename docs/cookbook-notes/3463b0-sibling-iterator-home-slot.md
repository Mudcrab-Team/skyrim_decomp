# 0x3463b0 Script::ClearAllProfilerTimers

<!-- tags: construct/loop, wall/register-schedule -->

- Function: 0x3463b0 Script::ClearAllProfilerTimers
- Label: GUESS(low)
- Outcome: fixed
- Cause: prologue-epilogue
- Best score: 137/137 (aligned_matching_bytes)
- Attempts: 1

## What differed

Earlier drafts (see `3463b0-bstarray-iterator-home-slot.md`) matched every instruction but saved the one callee-saved
register in the first argument home slot instead of the second. A stand-in cursor struct, with or without an empty
destructor, never moved it.

## Spellings tried that did not help

- A stand-in cursor with an empty destructor and the earlier loop (toy compile): still the first home slot.
- A non-static member, a virtual member, an unused pointer parameter, an empty functor parameter, a named visitor
  result, a named size local: all still the first home slot.

## Spelling that fixed it

The 2013-map `BSTArrayConstIterator` / `BSTArrayIterator` pair as `SkyrimVM_9d9fa0.h` already declares it (copy
constructor, empty `noexcept` destructor, `operator!=` by value), with `End()` reading `QSize()` twice instead of
through a named count, and the loop written as

```cpp
for (BSTArrayIterator<TESForm*> it = forms.Begin(); it != forms.End();) {
    if (ClearProfilerTimersFunctor(static_cast<Script&>(**it)) != kKeepVisiting) {
        it = forms.End();
    } else {
        ++it;
    }
}
```

With a named count in `End()` the count lands in another register; with the single-member stand-in the save slot moves.
