// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; the image's run-time type information; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Function75d9d0, GetDefaultObject, Function320140: GUESS(low)
// BGSListForm: STANDIN EXE_RTTI; partial view
// kDefaultWorldList: OBSERVED; the number passed to the default object lookup
#pragma once

#include "TESObjectREFR_1d9d90.h"

// A list of forms; only its base matters here.
class BGSListForm : public TESForm
{
};

// The number of the default object that lists world spaces.
constexpr std::uint32_t kDefaultWorldList = 0x15D;

TESForm*     GetDefaultObject(std::uint32_t a_index);                        // callee at 0x154440
std::int32_t Function320140(BGSListForm* a_list, const TESWorldSpace* a_form);  // callee at 0x320140

// Whether the reference stands in one of the world spaces of the default list.
bool Function75d9d0(const TESObjectREFR* a_ref);
