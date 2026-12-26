// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x32dff0 (reconstruction/unmapped/support/Obj32dff0.cpp).
// SPDX-License-Identifier: CC0-1.0
// CombatStyleFlightData, hoverChance, diveBombChance, groundAttackChance, hoverTimeMult, groundAttackTimeMult, perchAttackChance, perchAttackTimeMult, flyingAttackChance: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

struct CombatStyleFlightData
{
    CombatStyleFlightData();  // compared: 0x269b30

    float hoverChance;                   // 00
    float diveBombChance;                // 04
    float groundAttackChance;            // 08
    float hoverTimeMult;                 // 0C
    float groundAttackTimeMult;          // 10
    float perchAttackChance;             // 14
    float perchAttackTimeMult;           // 18
    float flyingAttackChance;            // 1C
};
static_assert(sizeof(CombatStyleFlightData) == 0x20, "CombatStyleFlightData size");
