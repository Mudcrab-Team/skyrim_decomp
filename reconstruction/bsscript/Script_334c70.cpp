// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, AddressLibraryDatabase@0379cb6, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x334c70 Script::IsFacingUpConditionFunction
// Script::IsFacingUpConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger has no name for this callback. Its console message in the pinned image names the facing-up condition, and the 2013 map places IsFacingUpConditionFunction between the callbacks of 0x334b80 (IsShieldOut) and 0x334d50 (IsLeftUp).
// Adapted bodies: none.
// a_thisObj, a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// root, bone, actor: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "Script_334c70.h"

// Checks the orientation of an unidentified bone of the actor (facing-up test).
bool Script::IsFacingUpConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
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
        if (!bone || Function106b620(bone, false))
        {
            a_result = 1.0;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt18377b0, a_result);
    }
    return true;
}
