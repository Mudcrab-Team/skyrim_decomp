// Source exposure: mixed (community declarations; the pinned image listing; through BSSpinLock.h and BSSpinLockGuard_199fa0.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74ae00 PlayerCharacter::Function74ae00
// CI hash: 0x74ae00 ?Function74ae00@PlayerCharacter@@QEAA_NPEAX0@Z
// Adapted bodies: none
#include "PlayerCharacter_74ae00.h"

// Asks the part while the player's lock is held.
bool PlayerCharacter::Function74ae00(void* a_arg1, void* a_arg2)
{
    BSSpinLockGuard guard(lock);
    return unk5A8.Function76ac30(a_arg1, a_arg2);
}
