// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations, momusdigital/f4_decomp@ac7151ed; sibling symbol map; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_8_o2.cpp:468); offsets, callees and types from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x864770 CombatThreatMap::GetThreat
// CI hash: 0x864770 ?GetThreat@CombatThreatMap@@QEBAPEAVCombatThreat@@I@Z
// Adapted bodies: CombatThreatMap::GetThreat from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410a0000_8_o2.cpp:468 (CC0-1.0)
#include "CombatThreat_864770.h"

// The threat stored under an id, or nothing. The caller gets no reference of its own.
CombatThreat* CombatThreatMap::GetThreat(std::uint32_t a_threatID) const
{
    NiPointer<CombatThreat> threat;
    threats.GetValue(a_threatID, threat);
    return threat.get();
}
