# 0x68c020 Character::Function68c020

<!-- tags: wall/flag-fold, construct/bitfield -->

- Function: 0x68c020 Character::Function68c020
- Label: GUESS(low)
- Outcome: fixed
- Cause: constant-folding
- Best score: 44/44 (aligned_matching_bytes)
- Attempts: 1

## What differed

An earlier draft tested a cached-value flag bit directly and branched on zero; the target shifts the flag
word, inverts the low byte, and only then tests bit 0 and branches on non-zero. The inversion survives
because it belongs to an inline predicate that returns the negated bit, and the caller negates that
predicate again.

## Spellings tried that did not help

- Earlier attempt (other drafter): a by-value bit-test helper, a negated helper call, a plain 1-bit
  bitfield member read, an inverted mask inside the helper; all lost the inversion.
- Local toy compiles: a bool local holding the bit, `!m->flag` inline, `m->flag == 0` into a const local;
  none kept the inversion except the forms below.

## Spelling that fixed it

A 1-bit unsigned bitfield in the 32-bit flags word, a predicate returning its negation, and a negated call:

```cpp
bool IsDPSStale() const { return !dpsValid; }   // dpsValid : 1, bit 3 of a uint32 word
...
if (cached && !cached->IsDPSStale()) {
    return cached->cachedDPS;
}
return Function6cc570();
```
