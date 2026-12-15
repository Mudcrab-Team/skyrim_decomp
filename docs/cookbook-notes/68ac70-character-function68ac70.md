# 0x68ac70 Character::Function68ac70

<!-- tags: wall/register-schedule, wall/flag-fold, construct/bitfield -->

- Function: 0x68ac70 Character::Function68ac70
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 57/57 (aligned_matching_bytes)
- Attempts: 1

## What differed

Two separate walls. First, for bit 7 of a byte (the weapon's non-playable flag), every plain spelling
(`!bit`, `bit == 0`, a mask test, a bool helper returning `!bit`) folds into a signed byte compare against
zero, while the target shifts, inverts and tests bit 0. Second, once that shape is reached the shift
temporary sits in the accumulator, while the target reuses the register of the bool parameter that was
tested just before. The earlier give-up stopped at the second wall (52 of 57 bytes).

## Spellings tried that did not help

- Early returns for each check, a single combined condition with early `return false`.
- Reassigning the bool parameter (`if (!force) force = ...;`, `force |= ...`, `force = force || ...`).
- A plain byte with `TestBit`-style helpers; the inversion lands before the shift or as a sign test.
- A direct `~bit & 1` without a helper: 32-bit shift and invert instead of byte ones.

## Spelling that fixed it

A `bool result = false;` local assigned from the call inside one `if`, plus a bool predicate on the
bitfield returning `~bit & 1`. The live result keeps the accumulator busy, so the temporary moves to the
dead parameter register; the predicate keeps the shift before the inversion:

```cpp
bool IsPlayable() const { return ~nonPlayable & 1; }   // std::uint8_t nonPlayable : 1, bit 7
...
bool result = false;
if (!weaponData.playerOnly && (a_ignorePlayable || weaponData.IsPlayable())) {
    result = race->QCanUseWeaponType(weaponData.animationType);
}
return result;
```
