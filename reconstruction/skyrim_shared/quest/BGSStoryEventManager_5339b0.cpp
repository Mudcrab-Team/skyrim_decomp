// Source exposure: mixed (community headers; CrashLogger PDB names; sibling names through included merged headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5339b0 BGSStoryEventManager::AddEvent_Impl
// CI hash: 0x5339b0 ?AddEvent_Impl@BGSStoryEventManager@@QEAAIIPEBX@Z
// Adapted bodies: none
#include "BGSStoryEventManager_5339b0.h"

// Queues an event built from the given data and returns the number it was given.
std::uint32_t BGSStoryEventManager::AddEvent_Impl(std::uint32_t a_eventIndex, const void* a_eventData)
{
    AutoMemContext context(kMemoryContext);
    eventArrayLock.Lock();
    const std::uint32_t index = events.Add(a_eventIndex, a_eventData);
    const std::uint32_t number = events[index].Function532a60();
    eventArrayLock.Unlock();
    return number;
}
