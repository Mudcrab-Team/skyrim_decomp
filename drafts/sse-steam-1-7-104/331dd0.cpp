// Near miss: 67.0% | control-flow
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x331dd0 Script::IsCurrentFurnitureRefConditionFunction
// Script::IsCurrentFurnitureRefConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::IsCurrentFurnitureRef. The 2013 map names the Script static IsCurrentFurnitureRefConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result, a_param1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// self, matches, handle, occupied, furniture, requested: GUESS(low)
#include "include/331dd0/Script_331dd0.h"

// Checks the occupied furniture reference.
bool Script::IsCurrentFurnitureRefConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    RefHandle handle = 0;
    bool matches = false;
    a_result = 0.0;
    auto* self = a_thisObj ? a_thisObj->AsActor() : nullptr;
    auto* requested = static_cast<TESObjectREFR*>(a_param1);
    if (self)
    {
        const auto* occupied = self->currentProcess->Function725300(&handle);
        NiPointer<TESObjectREFR> furniture;
        LookupReferenceByHandle(*occupied, furniture);
        matches = furniture.get() == requested;
    }
    if (matches)
    {
        a_result = 1.0;
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837148, a_result);
    }
    return true;
}
