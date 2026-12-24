// Source exposure: mixed (the pinned image listing; sibling source and community declarations through CombatBehaviorFlee8bc6f0_8bc6f0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Combat/CombatBehaviorFlee.cpp:101
// Code origin: adapted from the sibling source of CombatBehaviorFlee8bc6f0; checked against the pinned image listing.
// CombatBehavior89b400::LoadGame: SIBLING(fo4-private@1b765c70, author-permission); the body it follows
// CombatBehavior89b400, BehaviorBase89b400, BehaviorBase89b400::LoadGame, a_buffer, unk00, unk10, unk18, unk20, unk50: GUESS(low) STANDIN
// CombatObject, CombatObjectRef, BGSLoadFormBuffer: from CombatBehaviorFlee8bc6f0_8bc6f0.h, labelled there
#pragma once

#include "../../../unmapped/leaves/CombatBehaviorFlee8bc6f0_8bc6f0.h"

#include <cstdint>

class BehaviorBase89b400
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buffer);  // callee at 0x8e45b0

    std::uint64_t unk00[2];  // 00
};

class CombatBehavior89b400 : public BehaviorBase89b400
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buffer);  // compared: 0x89b400

    CombatObjectRef unk10;     // 10
    CombatObjectRef unk18;     // 18
    std::uint64_t   unk20[6];  // 20
    void*           unk50;     // 50
};
static_assert(sizeof(CombatBehavior89b400) == 0x58, "CombatBehavior89b400 size");
