// Near miss: 93.52% | eh-frame
// Source exposure: mixed (pinned image, 2013 map, CommonLibSSE-NG@b93280e, CrashLogger PDB 59818@2026.10.24 and existing tree declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction using the condition callback signature.
// 0x336ec0 Script::GetVATSTargetHeightConditionFunction
// Script::GetVATSTargetHeightConditionFunction: SYMBOLS(tesv-2013-map)
// Name override: CrashLogger names this GameFunc::native::GetVatsTargetHeight. The 2013 map names the Script static GetVATSTargetHeightConditionFunction.
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// a_result: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// command, targetPtr, target, bodyPart, root, actor, height, index: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "include/336ec0/Script_336ec0.h"

// Returns the height of the current VATS target above the player: from an actor point query when an actor body part is targeted, else from the world bound centre of its 3D, else from its position.
bool Script::GetVATSTargetHeightConditionFunction(TESObjectREFR*, void*, void*, double& a_result)
{
    a_result = 0.0;
    VATSCommand* command = g_vats31a5720->GetCurrentAction();
    if (command)
    {
        NiPointer<TESObjectREFR> targetPtr;
        command->targetHandle.get_smartptr(targetPtr);
        const std::int32_t bodyPart = command->bodyPartAV;
        TESObjectREFR* target = targetPtr.get();
        if (target)
        {
            NiAVObject* root = target->Get3D2();
            float height;
            Actor* actor = nullptr;
            if (bodyPart != -1)
            {
                actor = target->formType == ConditionFormType::ActorCharacter ? static_cast<Actor*>(target) : nullptr;
            }
            if (actor)
            {
                const std::int32_t index = PlayerCharacter::singleton->Function6a24c0(actor, 3);
                height = actor->Function6a30c0(index).z;
            }
            else if (root)
            {
                height = root->worldBound.center.z;
            }
            else
            {
                height = target->data.location.z;
            }
            a_result = height - PlayerCharacter::singleton->data.location.z;
        }
    }
    if (Script_tls_0x600)
    {
        ConsoleLog::GetSingleton()->Function90f1b0(g_fmt1837c80, a_result);
    }
    return true;
}
