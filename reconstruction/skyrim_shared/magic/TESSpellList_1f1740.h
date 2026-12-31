// Source exposure: mixed (the pinned image listing; the merged skyrim_shared/magic/TESSpellList_1f1530.cpp and its sibling source; community headers, CrashLogger PDB names and sibling decompilation code through the included unmapped/support/TESSpellList_1f1ab0.h, labelled there).
// Code origin: adapted from the merged TESSpellList::AddSpell in skyrim_shared/magic/TESSpellList_1f1530.cpp; what differs is read from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:50 (CC0-1.0), through the merged TESSpellList_1f1530.cpp
// Adapted bodies: TESSpellList::AddLevSpell follows TESSpellList::AddSpell of the merged skyrim_shared/magic/TESSpellList_1f1530.cpp
// TESSpellList: CRASHLOGGER_PDB(59818@2026.10.24); declared in unmapped/support/TESSpellList_1f1ab0.h
// AddLevSpell, a_lev, SpellData, TESLevSpell, actorEffects, levSpells, numlevSpells: from unmapped/support/TESSpellList_1f1ab0.h, labelled there
// objectReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter_1f1740, ActorBase_1f1740, ActorBaseHead_1f1740: STANDIN GUESS(low); partial views of the player and of an actor base (skyrim_shared/actors)
// unk00, g_player3230778, added, found, spells, i: GUESS(low)
#pragma once

#include "../../unmapped/support/TESSpellList_1f1ab0.h"

// The part of an actor base in front of its spell list.
// RULE-EXCEPTION: R1, partial view: the merged headers with an actor base have a TESForm and spell classes of their own beside those of the included header.
struct ActorBaseHead_1f1740
{
    std::uint8_t unk00[0xA0];  // 00
};

// An actor base as far as its spell list.
struct ActorBase_1f1740 : ActorBaseHead_1f1740, TESSpellList
{
};
static_assert(sizeof(ActorBase_1f1740) == 0xB0, "the actor base up to the end of its spell list");

// The player as far as its actor base.
// RULE-EXCEPTION: R1, partial view: for the same reason.
struct PlayerCharacter_1f1740
{
    std::uint8_t      unk00[0x40];      // 00
    ActorBase_1f1740* objectReference;  // 40
};

extern PlayerCharacter_1f1740* g_player3230778;  // data at 0x3230778
