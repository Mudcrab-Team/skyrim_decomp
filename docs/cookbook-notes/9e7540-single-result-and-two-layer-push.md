# 0x9e7540 SkyrimVM update-queue load (one result variable, two-layer push)

<!-- tags: wall/register-schedule, construct/serialization -->

- Function: 0x9e7540 (pinned name; the functor in 0x9e8110 shows the same result-variable effect)
- Label: SYMBOLS(tesv-2013-map) for the array and heap helper names, GUESS(low) for the rest
- Outcome: fixed
- Cause: register-allocation
- Best score: 768/815 before, 815/815 after
- Attempts: 6 compares plus a local sweep

## What differed

Two identical index-valid tests both survived in the target, where our single heap-insert helper had one. In the
read chain one scratch register was busy in our build, which also made the function five bytes longer.

## Spellings tried that did not help

- One combined heap-insert function that reorders the heap itself (one test, wrong shape).
- Early returns after each failed read.

## Spelling that fixed it

Two helper layers, as the map names them, and one result variable:

```cpp
std::uint32_t index = Add(entry);          // array helper: slot, then place via a local data pointer copy
const bool added = index != UINT32_MAX;    // heap Push
if (added) MoveUp(index);                  // MoveUp declared noexcept
return added;
// body: const bool ok = ReadA() && ReadB(); if (ok) { ... } return ok;
```

Holding the result in one bool with a single return, instead of returning early, changes which registers the
compiler hands to temporaries.
