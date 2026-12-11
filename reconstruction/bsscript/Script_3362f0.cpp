// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3362f0 Script::GetDayOfWeekConditionFunction
// Script::GetDayOfWeekConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::GetDayOfWeek_1402D9F00. The 2013 map names the Script static GetDayOfWeekConditionFunction.
// Adapted bodies: none.
// a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3362f0.h"

// Returns the current day of the week.
bool Script::GetDayOfWeekConditionFunction(TESObjectREFR*, void*, void*, double& a_result)
{
    a_result = 0.0;
    const double value = static_cast<std::int32_t>(g_calendar21a05d0->GetDayOfTheWeek());
    a_result = value;
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837a58, value);
    }
    return true;
}
