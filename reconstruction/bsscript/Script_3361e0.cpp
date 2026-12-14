// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3361e0 Script::GetIsCurrentPackageConditionFunction
// Script::GetIsCurrentPackageConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc__native::GetIsCurrentPackage_1402D9DF0. The 2013 map names the Script static GetIsCurrentPackageConditionFunction.
// Adapted bodies: none.
// a_thisObj, a_param1, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// actor, expected, form, package: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3361e0.h"

// Tests the current package, its extra-data override, and its template parent.
bool Script::GetIsCurrentPackageConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == TESForm::kFormTypeActor ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    TESPackage* expected = nullptr;
    auto* form = static_cast<TESForm*>(a_param1);
    if (form)
    {
        expected = form->formType == kPackage ? static_cast<TESPackage*>(form) : nullptr;
    }
    if (actor && expected)
    {
        if (auto* package = actor->Function67f680())
        {
            if (package->Function497360() && actor->extraList.GetPackage())
            {
                package = actor->extraList.GetPackage();
            }
            if (package && (package == expected ||
                (package->GetCustomPackageData() && package->GetCustomPackageData()->templateParent == expected)))
            {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837a38, a_result);
    }
    return true;
}
