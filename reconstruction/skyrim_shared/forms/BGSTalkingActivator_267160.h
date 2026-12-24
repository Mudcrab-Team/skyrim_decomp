// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through BSFixedString.h, community declarations and Address Library names; through TESObjectACTI_279690.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTalkingActivator: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSTalkingActivator::ClearData: CRASHLOGGER_PDB(59818@2026.10.24); other activator classes call it too, so it may belong to the base
// BGSTalkingActivator::tempRef, BGSTalkingActivator::voiceType, BGSVoiceType, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESObjectACTI_279690.h"

class BGSVoiceType;
class TESObjectREFR;

class BGSTalkingActivator : public TESObjectACTI
{
public:
    ~BGSTalkingActivator() override;
    void ClearData();

    TESObjectREFR* tempRef;   // C8
    BGSVoiceType* voiceType;  // D0
};
static_assert(offsetof(BGSTalkingActivator, tempRef) == 0xC8, "BGSTalkingActivator::tempRef offset");
static_assert(sizeof(BGSTalkingActivator) == 0xD8, "BGSTalkingActivator size");
