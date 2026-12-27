// Source exposure: mixed (community headers; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// TESObjectREFR::Function2e64f0, TESObjectREFR::GetCellWorldSpace, TESWorldSpace::Function30e510, TESObjectCELL::IsInteriorCell: GUESS(low)
// TESWorldSpace, TESObjectCELL::fullName, TESObjectCELL::worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_position, context, empty: GUESS(low)
// TESObjectREFR, TESObjectCELL, NiPoint3, location, parentCell, data: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
// Adapted bodies: none known.
// worldSpace: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectREFR_1d9d90.h"

class TESWorldSpace : public TESForm
{
public:
    const BSFixedString* Function30e510(const NiPoint3& a_position);  // callee at 0x30e510
};
