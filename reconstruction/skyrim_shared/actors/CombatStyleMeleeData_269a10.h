// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x32dff0 (reconstruction/unmapped/support/Obj32dff0.cpp).
// SPDX-License-Identifier: CC0-1.0
// CombatStyleMeleeData, attackIncapacitatedMult, powerAttackIncapacitatedMult, powerAttackBlockingMult, bashMult, bashRecoilMult, bashAttackMult, bashPowerAttackMult, specialAttackMult: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

struct CombatStyleMeleeData
{
    CombatStyleMeleeData();  // compared: 0x269a10

    float attackIncapacitatedMult;       // 00
    float powerAttackIncapacitatedMult;  // 04
    float powerAttackBlockingMult;       // 08
    float bashMult;                      // 0C
    float bashRecoilMult;                // 10
    float bashAttackMult;                // 14
    float bashPowerAttackMult;           // 18
    float specialAttackMult;             // 1C
};
static_assert(sizeof(CombatStyleMeleeData) == 0x20, "CombatStyleMeleeData size");
