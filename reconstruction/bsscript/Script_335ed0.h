// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declarations for the condition callback bindings.
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::IsActorCellOwner: SYMBOLS(tesv-2013-map)
// g_fmt18379a0: GUESS(low)
// Adapted bodies: none in this file. The included PlayerCharacter_760e00.h discloses Actor::IsTrespassing, adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Actor.cpp:935 (MIT).
#pragma once

#include "../skyrim_shared/conditions/Script.h"
#include "../skyrim_shared/actors/PlayerCharacter_760e00.h"
#include "../skyrim_shared/forms/TESForm_2e3c90.h"

class TESObjectCELL
{
public:
    bool IsActorCellOwner(TESObjectREFR*);
};

extern const char g_fmt18379a0[];
