// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts).
// Code origin: adapted from the Fallout 4 decompilation (CC0-1.0) and checked against the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_8_f4.cpp:444 (CombatMagicCasterArmor::CheckStopCast; the comparison of a distance with a range follows Exceeds there, line 403)
// CombatMagicCasterArmor, CombatController, CombatUtilities, CombatActorRef, CombatActorLock, ActorHandle, Setting: from CombatMagicCasterArmor_836f60.h and the headers it includes, labelled there
// fCombatMagicArmorDistanceMax: OBSERVED; the setting's own name string in the image
// GetAttackerRef, GetTargetRef: GUESS(low); named and written like the accessors of the merged CombatMagicCasterCloak_8362c0.h
// attacker, target, range, limit, result, a_controller, a_distance, a_range: GUESS(low)
#pragma once

#include "CombatMagicCasterArmor_836f60.h"

extern Setting fCombatMagicArmorDistanceMax;  // data at 0x20a2f00

// The actor the controller fights for: by pointer while the controller keeps its actors at hand, else by handle.
inline CombatActorRef GetAttackerRef(const CombatController* a_controller)
{
    return a_controller->handleCount ? CombatActorRef{ ActorHandle(), a_controller->cachedAttacker } : CombatActorRef{ a_controller->attackerHandle, nullptr };
}

// The actor it fights, named in the same way.
inline CombatActorRef GetTargetRef(const CombatController* a_controller)
{
    return a_controller->handleCount ? CombatActorRef{ ActorHandle(), a_controller->cachedTarget } : CombatActorRef{ a_controller->targetHandle, nullptr };
}

// Whether a distance is more than a range plus the offset that came with the distance.
inline bool operator>(const CombatUtilities::CheckDistanceProxy& a_distance, float a_range)
{
    const float limit = a_distance.offset + a_range;
    return a_distance.distanceSquared > limit * limit;
}
