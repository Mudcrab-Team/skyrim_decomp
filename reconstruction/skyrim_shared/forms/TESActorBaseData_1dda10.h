// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/BSTArray_79b410.h, bsscript/Actor_6ad970.h and skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h, which draw on community declarations, CrashLogger PDB names, sibling sources and the image's run-time type information, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActorBaseData, ACTOR_BASE_DATA, FACTION_RANK, Function1dda10, actorData, factions, faction, rank, TESForm, BSTArray, iSize: from bsscript/Actor_6ad970.h and the headers it includes, labelled there
// BGSSaveFormBuffer, GetChangedFlags, HasFlagBit, SaveDataEndian, SaveVariable, SaveForm: from skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h and the header it includes, labelled there
// ARRAY_SIZE_OR_ZERO: from bscore/BSTArray_79b410.h, labelled there
// TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// kActorBaseDataBit, kFactionsBit, a_buf, count, entry, i: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_79b410.h"
#include "../../bsscript/Actor_6ad970.h"
#include "../saveload/BGSSaveFormBuffer_1dda10.h"

// A faction (partial view: only that it is a form). Declared again: the merged headers that define it bring a TESForm of their own.
class TESFaction : public TESForm
{
};

// The bits of the change flags under which an actor base saves its data and its factions.
constexpr std::uint32_t kActorBaseDataBit = 1;
constexpr std::uint32_t kFactionsBit = 6;
