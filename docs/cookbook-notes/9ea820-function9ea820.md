# 0x9ea820 UpdateRegistrationList::PrintIntervals

<!-- tags: method/diagnostic, construct/float -->

- Function: 0x9ea820 UpdateRegistrationList::PrintIntervals
- Label: GUESS(low)
- Outcome: fixed
- Cause: constant-folding
- Best score: 293/293 (aligned_matching_bytes)
- Attempts: 15

## What differed

The loop formats each interval scaled by one of two float factors. The draft read both factors from
guessed `extern const float` globals into locals before the loop. The candidate then loaded them before
the loop bounds, while the target loads them after the empty-range test and after zeroing a register
for the string that each iteration creates. Both reads go to read-only data, and the values there are
0.001 and 0.024: they are the compiler's float literal pool, not engine globals.

## Spellings tried that did not help

- Hoisting or sinking the two locals (before or after the empty-range test).
- Reading the guessed globals inside the loop: they are reloaded after every call (259/293).

## Spelling that fixed it

Write the factors as literals at their use; the compiler hoists the loop-invariant constants itself:

```cpp
static_cast<double>(static_cast<float>(entry->interval) * 0.024f)
static_cast<double>(static_cast<float>(entry->interval) * 0.001f)  // milliseconds to seconds
```

Check the value behind any guessed float global that lives in read-only data before modelling it as
a variable.
