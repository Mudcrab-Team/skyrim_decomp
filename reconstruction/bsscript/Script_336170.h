// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// BGSOpenCloseForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OPEN_STATE, BGSOpenCloseForm::GetOpenState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_fmt1837a20: GUESS(low)
#pragma once

#include "../skyrim_shared/conditions/Script.h"

class BGSOpenCloseForm
{
public:
    enum class OPEN_STATE;

    static OPEN_STATE GetOpenState(const TESObjectREFR*);
};

extern const char g_fmt1837a20[];
