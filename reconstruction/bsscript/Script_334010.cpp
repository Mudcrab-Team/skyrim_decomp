// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334010 Script::GetIsUsedItemConditionFunction
// Script::GetIsUsedItemConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetIsUsedItem. The 2013 map names the Script static GetIsUsedItemConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// form, name: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334010.h"

// Tests for object identity or membership in the supplied form list.
bool Script::GetIsUsedItemConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    auto* form = static_cast<TESForm*>(a_param1);
    if (form)
    {
        if ((form->IsObject() && a_thisObj == form) ||
            (form->formType == kFormList && Function320140(form, a_thisObj) >= 0))
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        const auto* name = form ? form->GetFormEditorID() : g_fmt17eaaa0;
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18374c0, name, a_result);
    }
    return true;
}
