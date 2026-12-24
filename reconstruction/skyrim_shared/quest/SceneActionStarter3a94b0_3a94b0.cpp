// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3a94b0 SceneActionStarter3a94b0::Visit
// CI hash: 0x3a94b0 ?Visit@SceneActionStarter3a94b0@@QEBAIPEAVBGSSceneAction@@@Z
#include "SceneActionStarter3a94b0_3a94b0.h"

// Hands the scene to the active action of the wanted type that belongs to the reference; a looping action is left alone, and so is
// a dialogue action while the actor speaks about another topic. Returns 0 when the action was found, else 1 to go on.
std::uint32_t SceneActionStarter3a94b0::Visit(BGSSceneAction* a_action) const
{
    std::uint32_t result;
    if (a_action) {
        ObjectRefHandle    handle;
        TESQuest* const    quest = scene->parentQuest;
        ObjectRefHandlePtr aliasRef(quest->CreateRefHandleByAliasID(handle, a_action->actorID));
        result = 1;
        if (aliasRef && aliasRef.get() == refr && a_action->isActive && a_action->GetType() == actionType) {
            if (!a_action->Loops()) {
                Actor* const actor = aliasRef->formType == FormType::ActorCharacter ? static_cast<Actor*>(aliasRef.get()) : nullptr;
                bool ready = true;
                if (a_action->GetType() == kDialogue && actor && actor->currentProcess) {
                    const TESTopic* const topic = static_cast<BGSSceneActionDialogue*>(a_action)->topic;
                    ready = actor->currentProcess->GetTopic_6ea7f0() == topic;
                }
                if (ready) {
                    a_action->Unk_11(scene);
                }
            }
            result = 0;
        }
    } else {
        result = 1;
    }
    return result;
}
