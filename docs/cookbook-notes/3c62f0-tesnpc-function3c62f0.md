# 0x3c62f0 TESNPC::Function3c62f0

<!-- tags: wall/register-schedule, construct/bitfield -->

- Function: 0x3c62f0 TESNPC::Function3c62f0
- Label: GUESS(low)
- Outcome: fixed
- Cause: register-allocation
- Best score: 51/51 (aligned_matching_bytes)
- Attempts: 1 (plus about ten offline single-file compiles)

## What differed

Earlier drafts held the borrowed sound pointer in a second scratch register, so the tail call needed
an extra copy, or they reloaded the sound slot on the own-sounds path. The target reads the sound slot
once into the `this` register and both paths end in the same null-tested tail call.

## Spellings tried that did not help

- One sounds local initialised from the member and overwritten on the borrow path: second scratch register, extra copy.
- A helper that picks the NPC and a single `npc->sounds` read after it: the slot is read twice.
- The same body as a static helper taking the NPC pointer: second scratch register.

## Spelling that fixed it

Reassign an NPC pointer that starts as `this`, and repeat the null-tested call in both branches:

```cpp
TESNPC* npc = this;
if (!TestBit(actorBaseFlags, 8)) {
    npc = SoundCreature();
    if (!npc || !TestBit(npc->actorBaseFlags, 8))
        return nullptr;
    return npc->sounds ? npc->sounds->Get() : nullptr;
}
return npc->sounds ? npc->sounds->Get() : nullptr;
```
