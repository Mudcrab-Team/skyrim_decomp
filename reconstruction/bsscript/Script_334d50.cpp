// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334d50 Script::IsLeftUpConditionFunction
// Script::IsLeftUpConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger has no name for this callback. Its console message in the pinned image names the left-up condition, and the 2013 map places IsLeftUpConditionFunction between the callbacks of 0x334c70 (IsFacingUp) and 0x334e30 (GetKnockedState).
// Adapted bodies: none.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// root, bone, actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334d50.h"

// Checks the orientation of an unidentified bone of the actor (left-up test).
bool Script::IsLeftUpConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    TESObjectREFR* actor = nullptr;
    if (a_thisObj)
    {
        actor = a_thisObj->formType == FormType::ActorCharacter ? a_thisObj : nullptr;
    }
    if (actor)
    {
        auto* root = actor->TESObjectREFR::Get3D2();
        auto* bone = NiAVObject::GetBoneFromName(root, BSFixedString(Function1544f0()->unk20), true);
        if (!bone || Function106b6a0(bone, false))
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18377c8, a_result);
    }
    return true;
}
