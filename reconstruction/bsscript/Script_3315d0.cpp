// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x3315d0 Script::GetDetectedConditionFunction
// Script::GetDetectedConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetDetected. The 2013 map names the Script static GetDetectedConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result, a_param1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// self, other, target, detection, light: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_3315d0.h"

// Checks detection and reports the target light level to the console.
bool Script::GetDetectedConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    std::int32_t detection = 0;
    a_result = 0.0;
    std::int32_t light = -1;
    auto* self = a_thisObj ? a_thisObj->AsActor() : nullptr;
    auto* target = static_cast<TESObjectREFR*>(a_param1);
    auto* other = target ? target->AsActor() : nullptr;
    if (self && other && self->currentProcess && other->currentProcess)
    {
        detection = self->GetDetectionCalculatedValue(other, 3);
        if (detection > 0)
        {
            a_result = 1.0;
        }
        light = static_cast<std::int32_t>(other->currentProcess->GetLightLevel());
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837048, detection, light);
    }
    return true;
}
