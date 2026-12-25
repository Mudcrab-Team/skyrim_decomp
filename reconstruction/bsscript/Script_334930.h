// Source exposure: mixed (pinned image listing, 2013 map and CommonLibSSE-NG declarations through Script_34cf30.h, ConsoleLog_90f1b0.h, Character_675b90.h); skyrim_shared/forms/TESForm_2e3c90.h labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.h).
// Script_tls_0x600, g_31dfb70, g_fmt1837748: GUESS(low)
// compared: 0x334930
// TESObjectREFR: from bsscript/Script_34cf30.h, labelled there
// ConsoleLog, Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// Character, GetWeaponState, WEAPON_STATE, kDrawing, kDrawn: from skyrim_shared/actors/Character_675b90.h, labelled there
// TESForm, formType, kFormTypeActor: from skyrim_shared/forms/TESForm_2e3c90.h, labelled there
#pragma once

#include "Script_34cf30.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/actors/Character_675b90.h"
#include "../skyrim_shared/forms/TESForm_2e3c90.h"

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;
extern const char g_fmt1837748[];
