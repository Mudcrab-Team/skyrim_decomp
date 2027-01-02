// Source exposure: mixed (the pinned image listing; community declarations via skyrim/ai/BSPointerHandleManagerInterface.h; merged units).
// Code origin: original reconstruction from the pinned image listing; handle and smart pointer types from skyrim/ai/BSPointerHandleManagerInterface.h and Obj1b5300::Function1b5300 from unmapped/support/Obj1b5300.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71afe0 Function71afe0
// Adapted bodies: none
#include "FreeFunction_71afe0.h"

namespace
{
    // Applies the event to one actor; returns false once the actor holding the event's quest was handled.
    inline bool ProcessActorHandle(ActorHandle a_handle, const Event71afe0* a_event)
    {
        bool keepSearching = true;
        ActorRefPtr actor(a_handle);
        if (actor && actor->currentProcess) {
            AIProcess71afe0* process = actor->currentProcess;
            if (process->GetQuestId() == a_event->targetId) {
                const ActorHandle targetHandle = process->GetTargetHandle();
                ActorRefPtr target(targetHandle);
                if (target && target->currentProcess) {
                    const ActorHandle targetOfTargetHandle = target->currentProcess->GetTargetHandle();
                    ActorRefPtr targetOfTarget(targetOfTargetHandle);
                    if (a_event->succeeded) {
                        if (target->currentProcess->GetQuestId() == a_event->targetId) {
                            target->flags204 |= 0x10u;
                            AIProcess71afe0* targetProc = target->currentProcess;
                            targetProc->SetTimer(Function41fa20(g_float209f8f0, g_float209f8d8));
                            Obj1b5300::Function1b5300(g_msg191f8f8, target->GetName());
                        } else if (targetOfTarget) {
                            Obj1b5300::Function1b5300(g_msg191f910, targetOfTarget->GetName());
                        }
                    } else {
                        if (target->currentProcess->GetQuestId() == a_event->targetId) {
                            target->flags204 &= ~0x10u;
                            target->currentProcess->SetFlag471(false);
                            const ActorHandle otherHandle = target->currentProcess->GetTargetHandle();
                            ActorRefPtr other(otherHandle);
                            if (other) {
                                other->flags204 &= ~0x10u;
                                other->currentProcess->SetFlag471(false);
                            }
                            Obj1b5300::Function1b5300(g_msg191f940, target->GetName());
                        } else {
                            Obj1b5300::Function1b5300(g_msg191f960, target->GetName());
                        }
                    }
                    target->currentProcess->SetQuestId(-1);
                }
                process->SetQuestId(-1);
                process->SetTimer(Function41fa20(g_float209f8f0, g_float209f8d8));
                keepSearching = false;
            }
        }
        return keepSearching;
    }
}

// Processes an event against tracked actor handles and updates their AI process quest state and timers.
void Function71afe0(Owner71afe0* a_this, const Event71afe0* a_event)
{
    bool keepSearching = true;
    for (std::uint32_t i = 0; i < a_this->handles.QSize() && keepSearching; ++i) {
        keepSearching = ProcessActorHandle(a_this->handles.QItems()[i], a_event);
    }
}
