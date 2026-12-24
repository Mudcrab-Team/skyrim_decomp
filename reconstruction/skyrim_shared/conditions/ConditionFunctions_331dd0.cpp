// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through skyrim_shared/conditions/ConditionFunctions_3398d0.h and skyrim/ai/Unlock725300.h, labelled there; CrashLogger PDB names through them; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x3398d0 (reconstruction/skyrim_shared/conditions/ConditionFunctions_3398d0.cpp).
// Adapted bodies: the condition-function frame follows the reconstruction of 0x3398d0 named above.
// 0x331dd0 Function331dd0
// CI hash: 0x331dd0 ?Function331dd0@@YA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
#include "ConditionFunctions_331dd0.h"

// In console mode the result is also printed. Always succeeds.
bool Function331dd0(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    std::uint32_t handle;
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj) {
        actor = a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
    }
    const bool same =
        actor &&
        // RULE-EXCEPTION: R19, the bytes call 0x725300 on currentProcess and read the handle through the pointer it returns;
        // the merged header declares that callee on a class of its own, so both types are converted
        ObjectRefHandlePtr(*reinterpret_cast<const ObjectRefHandle*>(
                               reinterpret_cast<Unlock725300*>(actor->currentProcess)->Function725300(&handle)))
                .get() == a_param1;
    if (same) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1837148, a_result);
    }
    return true;
}
