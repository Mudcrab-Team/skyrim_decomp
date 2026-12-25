// Near miss: 88.1% | other
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: reconstruction using the condition callback signature.
// 0x3321d0 Script::GetQuestRunningConditionFunction
// Script::GetQuestRunningConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetQuestRunning. The 2013 map names the Script static GetQuestRunningConditionFunction.
// Adapted bodies: none.
// a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// quest, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/3321d0/Script_3321d0.h"

// Reports whether the quest is running.
bool Script::GetQuestRunningConditionFunction(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    double value = 0.0;
    const auto* quest = static_cast<const TESQuest*>(a_param1);
    if (quest && (quest->data.flags & kEnabled) && !(quest->data.flags & kStageWait) && !quest->promoteTask)
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18371a0, value);
    }
    return true;
}
