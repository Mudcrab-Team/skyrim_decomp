// Source exposure: mixed (community declarations through included bscore headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x86e7a0 Function86e7a0
// Adapted bodies: none.
#include "FreeFunction_86e7a0.h"

// Restores the behavior controller's thread tree, active threads, and resources from a save buffer.
void Function86e7a0(CombatBehaviorController_86e7a0* a_self, BGSLoadFormBuffer_86e7a0* a_buffer)
{
    a_buffer->LoadValue(a_self->nextThreadID);

    bool hasDefaultThread = true;
    a_buffer->LoadValue(hasDefaultThread);

    ThreadScrapMap_86e7a0 threadMap;

    if (hasDefaultThread) {
        a_self->defaultThread = new CombatBehaviorThread_86e7a0(a_self, nullptr);
        LoadThread_86e7a0(a_buffer, a_self->defaultThread);
        RegisterThreadTree_86e7a0(threadMap, a_self->defaultThread);
    }

    std::uint32_t activeCount = a_buffer->LoadVariableSizedValue();
    a_self->activeThreads.SetSize(activeCount);

    for (std::uint32_t i = 0; i < activeCount; ++i) {
        CombatBehaviorThread_86e7a0*& thread = a_self->activeThreads[i];
        std::uint32_t                 threadID = 0;
        a_buffer->LoadValue(threadID);
        if (!threadMap.GetAt(threadID, thread) || !thread->currentNode) {
            a_self->activeThreads.RemoveAt(i);
            --activeCount;
            --i;
        }
    }

    const std::uint32_t resourceCount = a_buffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < resourceCount; ++i) {
        BSFixedString name;
        a_buffer->LoadString(name);
        CombatBehaviorResource_86e7a0* resource;
        if (!a_self->resources.GetAt(name, resource)) {
            resource = new CombatBehaviorResource_86e7a0(a_self, name);
        }
        resource->LoadGame(a_buffer);
        NoOpPrevValue_86e7a0 prev;
        a_self->resources.SetAt(&name, &resource, &prev);
    }

    a_self->queued.ReleaseStorage();
}
