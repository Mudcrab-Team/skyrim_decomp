// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/BSTArray_79b410.h, bsscript/Actor_6ad970.h and skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h, which draw on community declarations, CrashLogger PDB names, sibling sources and the image's run-time type information, labelled there).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActorBaseData, FACTION_RANK, Function1dda10, actorData, factions, faction, rank, TESForm, iSize, BGSSaveFormBuffer, GetChangedFlags, HasFlagBit, SaveDataEndian, SaveVariable, SaveForm, ARRAY_SIZE_OR_ZERO: from bsscript/Actor_6ad970.h, bsscript/Actor_6c5220.h, bssystem/QueuedPromoteQuestTask_3e0a50.h, skyrim_shared/saveload/BGSSaveFormBuffer_1dda10.h, skyrim_shared/saveload/BGSSaveGameBuffer.h and bscore/BSTArray_79b410.h, labelled there
// TESFaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// kActorBaseDataBit, kFactionsBit, a_buf, count, entry, i: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_79b410.h"
#include "../../bsscript/Actor_6ad970.h"
#include "../saveload/BGSSaveFormBuffer_1dda10.h"

// A faction (partial view: only that it is a form). Declared again: skyrim_shared/forms/TESFaction_3b4fd0.h and bsscript/Actor_6c5220.h each define TESForm.
class TESFaction : public TESForm
{
};

// The bits of the change flags under which an actor base saves its data and its factions.
constexpr std::uint32_t kActorBaseDataBit = 1;
constexpr std::uint32_t kFactionsBit = 6;
