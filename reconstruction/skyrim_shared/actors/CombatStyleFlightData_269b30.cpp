// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x32dff0 (reconstruction/unmapped/support/Obj32dff0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x269b30 CombatStyleFlightData::CombatStyleFlightData
// CI hash: 0x269b30 ??0CombatStyleFlightData@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x32dff0 (reconstruction/unmapped/support/Obj32dff0.cpp); its form only, the members and values differ
#include "CombatStyleFlightData_269b30.h"

// Starts the chances and time multipliers of a flying fighter at one half, with diving and attacks in flight favoured.
CombatStyleFlightData::CombatStyleFlightData()
{
    hoverChance = 0.5f;
    diveBombChance = 1.0f;
    groundAttackChance = 0.5f;
    hoverTimeMult = 0.5f;
    groundAttackTimeMult = 0.5f;
    perchAttackChance = 0.5f;
    perchAttackTimeMult = 0.5f;
    flyingAttackChance = 0.75f;
}
