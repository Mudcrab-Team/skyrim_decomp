// Near miss: 83.41% | register-schedule
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24, existing tree declarations and momusdigital/fnv_decomp@2b07cb3e).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x335fe0 Script::CanHaveFlamesConditionFunction
// Script::CanHaveFlamesConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::CanHaveFlames. The 2013 map names the Script static CanHaveFlamesConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// extra, flags: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/335fe0/Script_335fe0.h"

// Reads the add-on flag from the reference model's BSX extra data.
bool Script::CanHaveFlamesConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj)
    {
        if (auto* extra = a_thisObj->Get3D2()->GetExtraData(g_bsxFlagsName3327878))
        {
            const auto* flags = IsKindOf(extra->GetRTTI(), &NiRTTI_BSXFlags3327868) ? static_cast<BSXFlags*>(extra) : nullptr;
            // NOTE: original reads the flags without a null check; the extra data under this name is expected to be BSX flags.
            a_result = flags->GetAddon() ? 1.0 : 0.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18379f0, a_result);
    }
    return true;
}
