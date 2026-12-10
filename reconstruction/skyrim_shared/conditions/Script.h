// Source exposure: mixed (pinned image, 2013 map and existing tree declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original declarations for the Script condition callbacks and their console bindings.
// TESObjectREFR: EXE_RTTI; existing tree type, forward declaration only.
// Script: STANDIN SYMBOLS(tesv-2013-map)
// Script::GetDiseaseConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetClothingValueConditionFunction: SYMBOLS(tesv-2013-map)
// Script::SameRaceConditionFunction: SYMBOLS(tesv-2013-map)
// Script::SameSexConditionFunction: SYMBOLS(tesv-2013-map)
// Script::SameRaceAsPCConditionFunction: SYMBOLS(tesv-2013-map)
// Script::SameSexAsPCConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetDetectedConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetKeywordItemCountConditionFunction: SYMBOLS(tesv-2013-map)
// Script::WornApparelHasKeywordCountConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetItemHealthPercentConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetGoldConditionFunction: SYMBOLS(tesv-2013-map)
// Script_tls_0x600: STANDIN GUESS(low)
// g_31dfb70: GUESS(low); existing tree spelling for the console pointer.
#pragma once

#include "../../skyrim/interface/ConsoleLog_90f1b0.h"

class TESObjectREFR;

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;

class Script
{
public:
    static bool GetDiseaseConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetClothingValueConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool SameRaceConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool SameSexConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool SameRaceAsPCConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool SameSexAsPCConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetDetectedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetKeywordItemCountConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool WornApparelHasKeywordCountConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetItemHealthPercentConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetGoldConditionFunction(TESObjectREFR*, void*, void*, double&);
};
