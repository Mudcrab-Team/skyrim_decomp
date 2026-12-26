// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x32dff0 (reconstruction/unmapped/support/Obj32dff0.cpp).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x269a10 CombatStyleMeleeData::CombatStyleMeleeData
// CI hash: 0x269a10 ??0CombatStyleMeleeData@@QEAA@XZ
// Adapted bodies: the compared body, from its twin 0x32dff0 (reconstruction/unmapped/support/Obj32dff0.cpp); its form only, the members and values differ
#include "CombatStyleMeleeData_269a10.h"

// Starts every melee multiplier at one, except that special attacks are rare.
CombatStyleMeleeData::CombatStyleMeleeData()
{
    attackIncapacitatedMult = 1.0f;
    powerAttackIncapacitatedMult = 1.0f;
    powerAttackBlockingMult = 1.0f;
    bashMult = 1.0f;
    bashRecoilMult = 1.0f;
    bashAttackMult = 1.0f;
    bashPowerAttackMult = 1.0f;
    specialAttackMult = 0.1f;
}
