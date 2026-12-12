// Source exposure: mixed (binary-analysis of the pinned image; community-headers).
// Code origin: original; pinned-image observations and community declarations only. Stamped as a twin of matched 0x1e64c0 (skyrim_shared/refs/TESObjectREFR): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1e64f0, Owner1e64f0: GUESS(low) STANDIN
// Owner1e64f0 base TESForm: GUESS(low); the base is a layout stand-in that supplies the form flags member the function changes, and the owner is not established as a form of any named type
#pragma once
#include "TESObjectREFR.h"

// Partial view: only the TESForm base is declared, because the member reads and writes the form flags and nothing else.
// The exemplar 0x1e64c0 declares the full reference class in TESObjectREFR.h.
class Owner1e64f0 : public TESForm
{
public:
    void Function1e64f0(bool a_set);
};
