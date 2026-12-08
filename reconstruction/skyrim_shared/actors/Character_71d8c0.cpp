// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71d8c0 Character::Function71d8c0
// CI hash: 0x71d8c0 ?Function71d8c0@Character@@QEAA_NPEAVActor@@@Z
// Adapted bodies: none
#include "Character_71d8c0.h"

bool Character::Function71d8c0(Actor* a_target)
{
    if (a_target == gPlayerActor && TestBoolBitsBit26(boolBits)) {
        return false;
    }
    if (!TestBoolFlagsBit12(static_cast<std::uint32_t>(a_target->boolFlags))) {
        return false;
    }
    if (a_target->IsDead(false)) {
        return false;
    }
    if (Function690b20()) {
        return false;
    }
    return true;
}
