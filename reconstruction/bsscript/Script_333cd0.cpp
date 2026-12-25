// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x333cd0 Script::GetPCInFactionConditionFunction
// Script::GetPCInFactionConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetPCInFaction. The 2013 map names the Script static GetPCInFactionConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// player, faction, form, value, actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_333cd0.h"

// Checks the player faction membership and refreshes the last-query cache as needed.
bool Script::GetPCInFactionConditionFunction(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    auto* player = PlayerCharacter::singleton;
    a_result = 0.0;
    TESFaction* faction = nullptr;
    auto* form = static_cast<TESForm*>(a_param1);
    if (form)
    {
        faction = form->formType == kFaction ? static_cast<TESFaction*>(a_param1) : nullptr;
    }
    double value;
    if (player == g_31dfb38 && faction == g_31dfb30)
    {
        value = g_float31dfb40;
        a_result = value;
    }
    else
    {
        if (!player)
        {
            return true;
        }
        auto* actor = player->AsActor();
        if (!actor)
        {
            return true;
        }
        if (actor->IsInFaction(faction))
        {
            value = 1.0;
            a_result = value;
        }
        else
        {
            value = a_result;
        }
        g_31dfb38 = player;
        g_31dfb30 = faction;
        g_float31dfb40 = static_cast<float>(value);
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837460, value);
    }
    return true;
}
