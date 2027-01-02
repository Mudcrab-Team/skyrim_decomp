// Source exposure: mixed (the pinned image listing; the merged skyrim_shared/magic/TESSpellList_1f1530.cpp and its sibling source; community headers, CrashLogger PDB names and sibling decompilation code through the included unmapped/support/TESSpellList_1f1ab0.h, labelled there).
// Code origin: adapted from the merged TESSpellList::AddSpell in skyrim_shared/magic/TESSpellList_1f1530.cpp; what differs is read from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:50 (CC0-1.0), through the merged TESSpellList_1f1530.cpp
// Adapted bodies: TESSpellList::AddLevSpell follows TESSpellList::AddSpell of the merged skyrim_shared/magic/TESSpellList_1f1530.cpp
// TESSpellList: CRASHLOGGER_PDB(59818@2026.10.24); declared in unmapped/support/TESSpellList_1f1ab0.h
// AddLevSpell, a_lev, SpellData, TESLevSpell, actorEffects, levSpells, numlevSpells: from unmapped/support/TESSpellList_1f1ab0.h, labelled there
// PlayerCharacter, TESActorBase, objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESActorBaseHead_1f1740: GUESS(low) STANDIN; stands for the bases of an actor base in front of its spell list
// unk00, g_player3230778, added, found, spells, i: GUESS(low)
#pragma once

#include <cstdint>

#include "../../unmapped/support/TESSpellList_1f1ab0.h"

// The part of an actor base in front of its spell list.
struct TESActorBaseHead_1f1740
{
    std::uint8_t unk00[0xA0];  // 00
};

// An actor base as far as its spell list.
// RULE-EXCEPTION: R1, partial view: the merged headers that have this class with its bases (bsscript/Actor_6ad970.h,
// bsscript/Script_3323e0.h and others) bring a TESForm of their own beside that of the included header.
class TESActorBase : public TESActorBaseHead_1f1740, public TESSpellList
{
};
static_assert(sizeof(TESActorBase) == 0xB0, "the actor base up to the end of its spell list");

// The player as far as its actor base.
// RULE-EXCEPTION: R1, partial view: the merged headers that go with the included one (skyrim/ai/ActorProcess_720ba0.h,
// skyrim_shared/actors/Actor_689050.h) have the player without this member, or the member without the spell list.
class PlayerCharacter
{
public:
    std::uint8_t  unk00[0x40];      // 00
    TESActorBase* objectReference;  // 40
};

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
