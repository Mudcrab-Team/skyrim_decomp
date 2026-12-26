// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e0360 TESContainer::ClearDataComponent
// CI hash: 0x1e0360 ?ClearDataComponent@TESContainer@@UEAAXXZ
// Adapted bodies: none
#include "TESContainer_1e0360.h"

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// Hands a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void ReleaseBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Deletes the entries of the container with their extra data, then the entry array.
void TESContainer::ClearDataComponent()
{
    AutoMemContext context(0x65);
    for (std::uint32_t i = 0; i < numContainerObjects; ++i) {
        ContainerObject* entry = containerObjects[i];
        if (entry) {
            delete entry->itemExtra;
            delete entry;
        }
    }
    ReleaseBlock(containerObjects);
    containerObjects = nullptr;
    numContainerObjects = 0;
}
