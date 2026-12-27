// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/ArraySizeOrZero.h, bsscript/Actor_6ad970.h and skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h, which draw on community declarations, CrashLogger PDB names, sibling sources and the image's run-time type information, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActorBaseData, ACTOR_BASE_DATA, FACTION_RANK, Function1dda10, actorData, factions, faction, rank: from bsscript/Actor_6ad970.h, labelled there
// BSTArray, iSize: from bssystem/QueuedPromoteQuestTask_3e0a50.h, labelled there
// BGSSaveFormBuffer, GetChangedFlags, HasFlagBit: from skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h, labelled there
// SaveDataEndian, SaveVariable, SaveForm: from skyrim_shared/saveload/BGSSaveGameBuffer.h, labelled there
// ARRAY_SIZE_OR_ZERO: from bscore/ArraySizeOrZero.h, labelled there
// TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kActorBaseDataBit, kFactionsBit, a_buf, count, entry, i: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/ArraySizeOrZero.h"
#include "../../bsscript/Actor_6ad970.h"
#include "../saveload/BGSSaveFormBuffer_1dda10.h"

// A faction (partial view: only that it is a form). Declared again: the merged headers that define it bring a TESForm of their own.
class TESFaction : public TESForm
{
};

// The bits of the change flags under which an actor base saves its data and its factions.
constexpr std::uint32_t kActorBaseDataBit = 1;
constexpr std::uint32_t kFactionsBit = 6;
