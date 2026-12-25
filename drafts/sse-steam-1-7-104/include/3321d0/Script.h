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
// Script::GetQuestRunningConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetFactionRankDifferenceConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetAlarmedConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetIsPleasantConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetIsCloudyConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetIsRainingConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetIsSnowingConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetWindSpeedConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetWeatherPercentConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetIsCurrentWeatherConditionFunction: SYMBOLS(tesv-2013-map)
// Script::IsBleedingOutConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetNoBleedoutRecoveryConditionFunction: SYMBOLS(tesv-2013-map)
// Script::Function332bd0: GUESS(low)
// Script::Function332e50: GUESS(low)
// Script::Function332f60: GUESS(low)
// Script::Function332ff0: GUESS(low)
// Script::Function333110: GUESS(low)
// Script::GetAttackedConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetShouldAttackConditionFunction: SYMBOLS(tesv-2013-map)
// Script::IsHostileToActorConditionFunction: SYMBOLS(tesv-2013-map)
// Script::GetShouldHelpConditionFunction: SYMBOLS(tesv-2013-map)
#pragma once

#include "ConsoleLog_90f1b0.h"

class TESObjectREFR;

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog* g_31dfb70;

inline ConsoleLog* ConsoleLog::GetSingleton()
{
    return g_31dfb70;
}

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
    static bool GetQuestRunningConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetFactionRankDifferenceConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetAlarmedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsPleasantConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsCloudyConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsRainingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsSnowingConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetWindSpeedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetWeatherPercentConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetIsCurrentWeatherConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsBleedingOutConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetNoBleedoutRecoveryConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool Function332bd0(TESObjectREFR*, void*, void*, double&);
    static bool Function332e50(TESObjectREFR*, void*, void*, double&);
    static bool Function332f60(TESObjectREFR*, void*, void*, double&);
    static bool Function332ff0(TESObjectREFR*, void*, void*, double&);
    static bool Function333110(TESObjectREFR*, void*, void*, double&);
    static bool GetAttackedConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetShouldAttackConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool IsHostileToActorConditionFunction(TESObjectREFR*, void*, void*, double&);
    static bool GetShouldHelpConditionFunction(TESObjectREFR*, void*, void*, double&);
};
