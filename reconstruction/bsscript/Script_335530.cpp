// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 existing tree declarations and the FNV sibling).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x335530 Script::GetCrimeConditionFunction
// Script::GetCrimeConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetCrime. The 2013 map names the Script static GetCrimeConditionFunction.
// Origin: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:15894
// Adapted bodies: crime-category branches adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:15894, CC0-1.0. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_param2, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// victim, form, type, actor, parameter, crime: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_335530.h"

// Checks whether the actor knows of a crime associated with the reference.
bool Script::GetCrimeConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    TESObjectREFR* victim = nullptr;
    if (const auto* form = static_cast<const TESForm*>(a_param1))
    {
        const auto type = static_cast<std::uint8_t>(form->formType);
        if (type >= ConditionFormType::Reference && type <= ConditionFormType::PlacedHazard)
        {
            victim = static_cast<TESObjectREFR*>(a_param1);
        }
    }

    if (a_thisObj)
    {
        auto* actor = a_thisObj->AsActor();
        if (actor && victim)
        {
            const auto parameter = reinterpret_cast<std::uintptr_t>(a_param2);
            const auto crime = static_cast<PackageNS::CRIME_TYPE>(parameter);
            if (crime <= PackageNS::CRIME_TYPES::kUnused)
            {
                if (processLists->IsCrimeinGlobalCrimeList(actor, victim, actor, crime, nullptr, 0))
                {
                    a_result = 1.0;
                }
            }
            else if (processLists->IsCrimeinGlobalCrimeList(actor, victim, actor, PackageNS::CRIME_TYPES::kNone, nullptr, 0))
            {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18378d8, a_result);
    }
    return true;
}
