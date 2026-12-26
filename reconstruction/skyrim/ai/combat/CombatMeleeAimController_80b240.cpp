// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80b240 CombatMeleeAimController::Slot06
// CI hash: 0x80b240 ?Slot06@CombatMeleeAimController@@UEAA_NAEBVNiPoint3@@@Z
// Adapted bodies: none
#include "CombatMeleeAimController_80b240.h"

// Tells whether the way from a point to the target is clear; true without a target.
bool CombatMeleeAimController::Slot06(const NiPoint3& a_from)
{
    bool                  clear = true;
    const CombatActorLock aimedAt(GetTargetRef());
    if (aimedAt.actor) {
        clear = Slot05(a_from, aimedAt.actor->data.location);
    }
    return clear;
}
