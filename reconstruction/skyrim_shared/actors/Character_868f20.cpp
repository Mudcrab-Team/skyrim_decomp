// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x868f20 Character::Function868f20
// CI hash: 0x868f20 ?Function868f20@Character@@QEAA_NPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "Character_868f20.h"

bool Character::Function868f20(TESObjectREFR* a_other)
{
    ScratchBuffer buffer;
    ResolvedTarget* const target = a_other->Function2f0b70(&buffer);
    if (IsPersistent()) {
        return true;
    }
    return Function2a0e90(target) != 0;
}
