// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3350c0 Script::IsWeaponSkillTypeConditionFunction
// Script::IsWeaponSkillTypeConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsWeaponSkillType. The 2013 map names the Script static IsWeaponSkillTypeConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// base, weapon, value, skill: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3350c0.h"

// Tests the base weapon skill against the encoded parameter.
bool Script::IsWeaponSkillTypeConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    auto* base = a_thisObj->GetBaseObject();
    auto* weapon = base->formType != kWeapon ? nullptr : static_cast<TESObjectWEAP*>(base);
    if (!weapon)
    {
        return false;
    }
    double value = 0.0;
    const auto skill = reinterpret_cast<std::intptr_t>(a_param1);
    if (skill == weapon->weaponData.skill)
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837860, value);
    }
    return true;
}
