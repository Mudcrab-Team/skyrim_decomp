// Source exposure: mixed (the pinned image listing; sibling source and community declarations through CombatBehaviorFlee8bc6f0_8bc6f0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling source of CombatBehaviorFlee8bc6f0; checked against the pinned image listing.
// 0x89b400 CombatBehavior89b400::LoadGame
// CI hash: 0x89b400 ?LoadGame@CombatBehavior89b400@@QEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: LoadGame follows CombatBehaviorFlee8bc6f0::LoadGame (unmapped/leaves/CombatBehaviorFlee8bc6f0_8bc6f0.cpp), with a base call and one more field; that body comes from its sibling source, fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorFlee.cpp:101.
#include "CombatBehavior89b400_89b400.h"

// Loads the base and both combat objects; the last field starts empty after a load.
void CombatBehavior89b400::LoadGame(BGSLoadFormBuffer* a_buffer)
{
    BehaviorBase89b400::LoadGame(a_buffer);
    unk10 = CombatObject::Load(a_buffer);
    unk18 = CombatObject::Load(a_buffer);
    unk50 = nullptr;
}
