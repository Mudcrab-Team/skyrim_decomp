// Near miss: 61.3% | control-flow
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, momusdigital/fnv_decomp@2b07cb3e (CC0-1.0 game code), CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the cited FNV game code (CC0-1.0), with Skyrim-specific types and control flow.
// 0x331ee0 Script::IsCurrentFurnitureObjConditionFunction
// Script::IsCurrentFurnitureObjConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsCurrentFurnitureObj. The 2013 map names the Script static IsCurrentFurnitureObjConditionFunction.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:1749
// Adapted bodies: Script::IsCurrentFurnitureObjConditionFunction, adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesconditionfunctions.cpp:1749, CC0-1.0.
// a_thisObj, a_result, a_param1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// self, form, handle, occupied, furniture, type: GUESS(low)
#include "include/331ee0/Script_331ee0.h"

// Checks the occupied furniture base object or form list.
bool Script::IsCurrentFurnitureObjConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    RefHandle handle;
    a_result = 0.0;
    auto* form = static_cast<TESForm*>(a_param1);
    auto* self = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (self && form)
    {
        const auto* occupied = self->currentProcess->Function725300(&handle);
        NiPointer<TESObjectREFR> furniture;
        LookupReferenceByHandle(*occupied, furniture);
        if (furniture.get())
        {
            const auto type = form->formType;
            if (type == ConditionFormType::Furniture)
            {
                if (furniture.get()->GetBaseObject() == form)
                {
                    a_result = 1.0;
                }
            }
            else if (type == ConditionFormType::FormList)
            {
                if (Function320140(static_cast<const BGSListForm*>(form), furniture.get()->GetBaseObject()) >= 0)
                {
                    a_result = 1.0;
                }
            }
        }
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837168, a_result);
    }
    return true;
}
