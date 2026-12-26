// Source exposure: mixed (community declarations; CrashLogger PDB names through the merged header; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x300810 (reconstruction/skyrim_shared/refs/TESObjectREFR_300810.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList_3008e0, TESObjectREFR_3008e0: STANDIN GUESS(low); the merged classes plus the member functions used here
// ExtraDataList_3008e0::Function15ffd0, TESObjectREFR_3008e0::Function3008e0, kNoValue, a_value: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_300810.h"

// The list with one more of its setters.
class ExtraDataList_3008e0 : public ExtraDataList
{
public:
    void Function15ffd0(std::int32_t a_value);  // callee at 0x15ffd0; -1 removes the record
};

class TESObjectREFR_3008e0 : public TESObjectREFR
{
public:
    void Function3008e0(std::int32_t a_value);
};
