// Code origin: original; pinned-image observations and community declarations only. Stamped as a twin of matched 0x1e64c0 (skyrim_shared/refs/TESObjectREFR): source copied, names replaced by placeholders.
// Source exposure: mixed (binary-analysis of the pinned image; community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1e64f0, Owner1e64f0: GUESS(low) STANDIN
#pragma once
#include "TESObjectREFR.h"

// Partial view: only the TESForm base is declared, because the member reads and writes the form flags and nothing else.
// The exemplar 0x1e64c0 declares the full reference class in TESObjectREFR.h.
class Owner1e64f0 : public TESForm
{
public:
    void Function1e64f0(bool a_set);
};
