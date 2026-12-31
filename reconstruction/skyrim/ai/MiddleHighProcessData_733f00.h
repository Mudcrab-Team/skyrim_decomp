// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; the sources of the included skyrim/ai/AIProcess_6fc830.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// AIPerkData, perkEntryArrays, at, a_pos, BGSPerkEntry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kEntryPointCount, data, i: GUESS(low)
// MiddleHighProcessData, Function733f00, perkData, BSTArray, Clear: from skyrim/ai/AIProcess_6fc830.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "skyrim/ai/AIProcess_6fc830.h"

class BGSPerkEntry;

// How many places in the game's rules a perk can change.
constexpr std::uint32_t kEntryPointCount = 92;

// The perk entries that act on an actor, one list for each of those places.
struct AIPerkData
{
    // The list of one place.
    BSTArray<BGSPerkEntry*>& at(std::uint32_t a_pos) { return perkEntryArrays[a_pos]; }

    BSTArray<BGSPerkEntry*> perkEntryArrays[kEntryPointCount];  // 000
};
static_assert(sizeof(AIPerkData) == 0x8A0, "AIPerkData size");
