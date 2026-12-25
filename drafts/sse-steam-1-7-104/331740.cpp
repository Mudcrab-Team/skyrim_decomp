// Near miss: 84.8% | control-flow
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, momusdigital/fnv_decomp@2b07cb3e (CC0-1.0 game code), CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited FNV game code (CC0-1.0), with Skyrim-specific types and control flow.
// 0x331740 Script::GetItemCountConditionFunction
// Script::GetItemCountConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetItemCount. The 2013 map names the Script static GetItemCountConditionFunction.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:5263
// Adapted bodies: Script::GetItemCountConditionFunction, adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:5263, CC0-1.0.
// a_thisObj, a_result, a_param1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// form, item, changes, list, count, entry, formInList: GUESS(low)
#include "include/331740/Script_331740.h"

#include <cmath>

// Counts one item or the entries from a form list.
bool Script::GetItemCountConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    if (!a_thisObj->GetContainer())
    {
        if (Script_tls_0x600)
        {
            g_31dfb70->Function90f1b0(g_fmt1837080);
        }
        return true;
    }
    auto* form = static_cast<TESForm*>(a_param1);
    TESBoundObject* item = nullptr;
    if (form)
    {
        item = form->IsBoundObject() ? static_cast<TESBoundObject*>(form) : nullptr;
    }
    if (auto* changes = a_thisObj ? a_thisObj->GetInventoryChanges() : nullptr)
    {
        if (item)
        {
            a_result = std::abs(changes->GetItemCount(item));
        }
        else if (form && form->formType == ConditionFormType::FormList)
        {
            auto* list = static_cast<BGSListForm*>(form);
            double count = 0.0;
            for (auto* entry = list->forms.begin(); entry != list->forms.end(); ++entry)
            {
                auto* formInList = *entry;
                if (formInList->IsBoundObject())
                {
                    count += std::abs(changes->GetItemCount(static_cast<TESBoundObject*>(formInList)));
                }
            }
            a_result += count;
        }
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt18370b0, a_result);
    }
    return true;
}
