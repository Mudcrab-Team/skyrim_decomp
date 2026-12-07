# 0x9e5540 SkyrimVM::SaveStatsRegistrations (scatter table walk)

<!-- tags: construct/loop, construct/serialization -->

- Function: 0x9e5540 (0x9e5370 SaveSleepRegistrations has the same shape and passed by carry-over; 0x9e8110 too)
- Label: SYMBOLS(tesv-2013-map), GUESS(low)
- Outcome: fixed
- Cause: loop-shape
- Best score: 435/452 before (0x9e5370: 382/452), 452/452 after
- Attempts: 7

## What differed

The first-occupied-slot search and the walk were scheduled differently.

## Spellings tried that did not help

- A raw pointer loop over the entries.

## Spelling that fixed it

```cpp
static Entry* GetOccupied(Entry* start, const Entry* end) {
    bool occupied = false;  // declared before the copy
    Entry* current = start;
    while (!occupied && current < end) { ... }
}
// EndImpl: if (Entry* start = entries) return ConstIterator(last, last); return ConstIterator();
// walk: it = BeginImpl(); end = EndImpl(); while (it != end && result == Continue) { ... }
```

BeginImpl default-constructs the iterator and assigns `ConstIterator(GetOccupied(start, last), last)` only when the
entries pointer is set. Same shape as the passing 0x9df470.

In 0x9e8110 the walk also needed both iterators default-constructed and then assigned
(`ConstIterator it; ConstIterator end; it = BeginImpl(); end = EndImpl();`): same instructions and block order, but
the two callee-saved registers swap into the target's order. Add both forms to any sweep over this walk.
