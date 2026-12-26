// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80b330 CombatMeleeAimController::Slot05
// CI hash: 0x80b330 ?Slot05@CombatMeleeAimController@@UEAA_NAEBVNiPoint3@@0@Z
// Adapted bodies: none
#include "CombatMeleeAimController_80b330.h"

// Tells whether the attacker could go from one point to the other; true without an attacker.
bool CombatMeleeAimController::Slot05(const NiPoint3& a_from, const NiPoint3& a_to)
{
    bool                  clear = true;
    const CombatActorLock attacker(GetAttackerRef());
    if (attacker.actor) {
        clear = Function869a20(attacker.actor, a_from, a_to, kCheckDistance80b330);
    }
    return clear;
}
