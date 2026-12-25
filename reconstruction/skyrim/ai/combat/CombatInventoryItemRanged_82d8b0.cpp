// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x82d8b0 CombatInventoryItemRanged::CalculateScore
// CI hash: 0x82d8b0 ?CalculateScore@CombatInventoryItemRanged@@SAMPEAVCombatController@@PEAVTESForm@@1M@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141040000_e_f4.cpp:394-399 is the same function of a later game, CombatInventoryItemRanged::CalculateScore (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatInventoryItemRanged_82d8b0.h"

// Rates a weapon by its damage with the given ammunition; a setting scales the score of a long range. Without ammunition the score is zero.
float CombatInventoryItemRanged::CalculateScore(CombatController* a_controller, TESForm* a_weapon, TESForm* a_ammo, float a_range)
{
    const CombatActorLock attacker(a_controller->GetAttacker());
    float score = a_ammo ? Function41edd0(attacker.actor, a_weapon, a_ammo, a_controller->combatStyle) : 0.0f;
    if (a_range > fCombatRangedDistance.GetFloat()) {
        score *= fCombatInventoryRangedScoreMult.GetFloat();
    }
    return score;
}
