// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESSound, TESSound::TESSound: CRASHLOGGER_PDB(59818@2026.10.24)
// TESBoundAnimObject, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30: GUESS(low)
#pragma once

#include <cstddef>
#include "../forms/TESBoundAnimObject.h"

class TESSound : public TESBoundAnimObject
{
public:
    TESSound();

    void* unk30;  // 30
};
static_assert(offsetof(TESSound, unk30) == 0x30, "TESSound::unk30 offset");
