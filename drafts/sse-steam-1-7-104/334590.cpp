// Near miss: 59.07% | control-flow
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334590 Script::GetPlayerControlsDisabledConditionFunction
// Script::GetPlayerControlsDisabledConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetPlayerControlsDisabled. The 2013 map names the Script static GetPlayerControlsDisabledConditionFunction.
// Adapted bodies: none.
// a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, value, masks, names, name, mask, enabled, index, control: GUESS(low)
// encoded: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/334590/Script_334590.h"

// Tests a control mask and logs the individual control states.
bool Script::GetPlayerControlsDisabledConditionFunction(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    double value = 0.0;
    const auto encoded = reinterpret_cast<std::uintptr_t>(a_param1);
    const auto flags = static_cast<std::uint32_t>(encoded);
    if ((g_controlMap31a5690->enabledControls & flags) == flags)
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        const std::uint32_t masks[] = { kMovement, kFighting, kPOVSwitch, kLooking, kSneaking, kMainFour, kActivate };
        const char* const names[] =
        {
            g_fmt1837610, g_fmt1837620, g_fmt1837630, g_fmt1837640, g_fmt1837648, g_fmt17f0de4, Str_1b544b0
        };
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837658, value);
        const auto* name = names;
        for (auto mask : masks)
        {
            const bool enabled = (g_controlMap31a5690->enabledControls & mask) == mask;
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837698, *name, enabled ? g_fmt1837680 : g_fmt1837688);
            ++name;
        }
        std::size_t index = 0;
        for (const auto* control : g_207e4b0)
        {
            ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18376a8, control, g_playerControls31a5698->unk4C[index]);
            ++index;
        }
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18376d8, g_playerControls31a5698->Function7ae170() ? g_fmt1836cb0 : g_fmt1836cb8);
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837708, g_3258ec4 ? g_fmt1836cb8 : g_fmt1836cb0);
    }
    return true;
}
