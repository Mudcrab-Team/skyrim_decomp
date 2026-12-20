// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x333af0 Script::GetPCIsClassConditionFunction
// Script::GetPCIsClassConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetPCIsClass. The 2013 map names the Script static GetPCIsClassConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// player, npc, base, target, form, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_333af0.h"
#include "Script_3336f0.h"

// Tests the player base against the requested class.
bool Script::GetPCIsClassConditionFunction(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    auto* player = PlayerCharacter::singleton;
    a_result = 0.0;
    TESNPC* npc = nullptr;
    if (player)
    {
        auto* base = player->GetBaseObject();
        npc = base->formType == ConditionFormType::NPC ? static_cast<TESNPC*>(base) : nullptr;
    }

    TESClass* target = nullptr;
    auto* form = static_cast<TESForm*>(a_param1);
    if (form)
    {
        target = form->formType == kClass ? static_cast<TESClass*>(a_param1) : nullptr;
    }
    double value = 0.0;
    if (npc && target && npc->npcClass == target)
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18373c0, value);
    }
    return true;
}
