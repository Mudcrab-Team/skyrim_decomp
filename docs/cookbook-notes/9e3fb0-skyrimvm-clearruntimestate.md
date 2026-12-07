# 0x9e3fb0 SkyrimVM::ClearRuntimeState

<!-- tags: method/diagnostic, abi/exception, wall/register-schedule -->

- Function: 0x9e3fb0 SkyrimVM::ClearRuntimeState
- Label: GUESS(low)
- Outcome: unsolved
- Cause: other (exception states that the front end allocates and the optimizer empties)
- Best score: 1962/1962 only with the code-steering forms below; 1123/1962 without them, published as a draft (aligned_matching_bytes)
- Attempts: about 40

## What differed

The function takes eleven scoped spin locks in turn under one memory-context guard and clears queues and
hash tables inside each lock. Apart from three schedule swaps, every byte matched. The exception data did
not: the target's unwind map has all eleven lock states, but four of them (the four hash-table clears) never
appear in the ip-to-state map. The first lock call is also outside every state. Plain declarations gave
extra ip entries for those four regions. Declaring the remaining calls `noexcept` removed the ip entries,
but it also removed the four unwind states completely, which renumbered all later states.

## Spellings tried that did not help

- Plain declarations: extra ip-to-state entries for the four table-clear regions.
- `noexcept` on every remaining call: the ip entries went away, but so did the four unwind states, which
  renumbered all later states.

## Mechanism (standalone compiles with the pinned compiler)

The front end opens a state for a scoped object only if a call that may throw follows inside its scope.
If the optimizer later removes that call, the state remains in the unwind map without instructions and so
drops out of the ip map. This is the same mechanism as the static event-name wall in
`9e1440-skyrimvm-function9e1440.md`, but inside an ordinary block scope. An inline helper whose throwing
call depends on a parameter that is constant at the call site reproduces it in a minimal test. A
`noexcept` callee, a callee defined in the same file and known not to throw, and a call-free body all give
one state fewer.

## Spelling that matched, but is not published

- `noexcept` on the calls that really remain in those regions: lock, handle destroy, name release,
  table clear, value removal, memory free.
- The forceinline table clear takes an option that is false at every call here. Its branch calls a
  potentially throwing storage release:

```cpp
template <class Entry>
__forceinline void ClearTable(RegistrationTable<Entry>& table, bool freeEntries = false)
{
    // ... destroy live entries, reset the free counters ...
    if (freeEntries) {
        table.FreeEntries();
    }
}
```

This restored the exact EH tables. The remaining register swap (`this` against the table counter) closed
once the counter became a signed 32-bit local.

Rule of thumb: an unwind state with no ip-map entry calls for two things together. A potentially throwing
call that folds away opens the state, and `noexcept` on the calls that stay keeps it empty.

## Why the unit is a draft

The full match needs the three clearing helpers forced inline and the table helper's never-set option.
Both only steer code generation, so the unit is not published; review counts a forced inline without
evidence and an option that is never set as fake code. With the helpers as plain inline functions and
without the option, the compiler keeps them as calls: 1123/1962. That source is in
`drafts/sse-steam-1-7-104/9e3fb0.cpp`. The exception-state mechanism above still holds and is the useful
part of this note.

## Spelling that fixed it

none (the matching form above is not published; the unit is a draft)
