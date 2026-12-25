// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the callback bindings.
// Obj1544f0: STANDIN GUESS(low)
// Function1544f0, Obj1544f0::unk00, Obj1544f0::unk20: GUESS(low)
// Function106b620: GUESS(low)
// g_fmt18377b0: GUESS(low)
#pragma once

#include "../bscore/BSFixedString.h"
#include "../skyrim_shared/actors/BipedAnim_217d90.h"
#include "../skyrim_shared/conditions/Script.h"
#include "../skyrim_shared/refs/TESObjectREFR_2df5b0.h"

struct Obj1544f0
{
    std::uint8_t unk00[0x20];
    const char* unk20;
};

Obj1544f0* Function1544f0();

bool Function106b620(NiAVObject*, bool);
extern const char g_fmt18377b0[];
