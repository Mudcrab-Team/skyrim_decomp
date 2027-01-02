// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; community declarations; CrashLogger PDB names and layouts).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8371b0 CombatMagicCasterArmor::CheckStopCast
// Adapted bodies: CombatMagicCasterArmor::CheckStopCast, momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_f4.cpp:444 (CC0-1.0)
#include "CombatMagicCasterArmor_8371b0.h"

// Stops the cast when the target has no range to attack from, or when it is farther away than that range plus a set distance.
bool CombatMagicCasterArmor::CheckStopCast(CombatController* a_controller)
{
    bool result = false;
    const CombatActorLock attacker(GetAttackerRef(a_controller));
    const CombatActorLock target(GetTargetRef(a_controller));
    const float range = CombatUtilities::Function837350(target.actor, attacker.actor);
    // NOTE: tested this way round, as in the original; a range that is not a number stops the cast too.
    if (!(range > 0.0f) || CombatUtilities::CheckDistance(attacker.actor, target.actor, fCombatMagicArmorDistanceMax.GetFloat()) > range) {
        result = true;
    }
    return result;
}
