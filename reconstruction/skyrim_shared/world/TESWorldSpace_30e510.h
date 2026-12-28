// Source exposure: mixed (community headers; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// TESWorldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::Function30e510, a_position: GUESS(low)
// TESForm, BSFixedString, NiPoint3: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
// Adapted bodies: none known.
#pragma once

#include "../refs/TESObjectREFR_1d9d90.h"

// Partial view: a world space is a form.
class TESWorldSpace : public TESForm
{
public:
    const BSFixedString* Function30e510(const NiPoint3& a_position);  // callee at 0x30e510
};
