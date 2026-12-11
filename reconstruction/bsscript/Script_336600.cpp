// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x336600 Script::GetEquippedConditionFunction
// Script::GetEquippedConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetEquipped. The 2013 map names the Script static GetEquippedConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, form, changes, forms, it, item, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_336600.h"

// Tests whether the actor has the supplied item or any item in the supplied form list equipped.
bool Script::GetEquippedConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    auto* form = static_cast<TESForm*>(a_param1);
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->AsActor();
    }
    if (actor && form)
    {
        if (auto* changes = actor->GetInventoryChanges())
        {
            if (form->formType == kFormList)
            {
                auto& forms = static_cast<BGSListForm*>(form)->forms;
                double value = 0.0;
                for (auto it = forms.Begin(); it != forms.End();)
                {
                    auto* item = *it;
                    if (item->IsBoundObject() &&
                        changes->FindEntry234260(static_cast<TESBoundObject*>(item), nullptr, nullptr))
                    {
                        value = 1.0;
                        it = forms.End();
                    }
                    else
                    {
                        ++it;
                    }
                }
                a_result = value;
            }
            else if (form->IsBoundObject() && changes->FindEntry234260(static_cast<TESBoundObject*>(form), nullptr, nullptr))
            {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18370e8, a_result);
    }
    return true;
}
