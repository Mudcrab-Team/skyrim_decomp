// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the condition callback bindings.
// Adapted bodies: none in this file. The included Script_330e90.h discloses its adapted bodies.
// VATS: EXE_RTTI
// VATS::GetCurrentAction: SYMBOLS(tesv-2013-map)
// g_vats31a5720: GUESS(low); existing tree spelling (skyrim/ai/ActorProcess_724450.h)
// VATSCommand, VATSCommand::targetHandle, VATSCommand::bodyPartAV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VATSCommand::unk00: GUESS(low)
// g_fmt1837c80: GUESS(low)
#pragma once

#include "Script.h"
#include "Script_330e90.h"

class VATSCommand
{
public:
    std::uint8_t unk00[0x0C];
    BSPointerHandle<TESObjectREFR> targetHandle;  // 0C
    std::int32_t bodyPartAV;     // 10
};

class VATS
{
public:
    VATSCommand* GetCurrentAction();
};

extern VATS* g_vats31a5720;
extern const char g_fmt1837c80[];
