// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e8970 TESLeveledList::ClearDataComponent
// CI hash: 0x1e8970 ?ClearDataComponent@TESLeveledList@@UEAAXXZ
// Adapted bodies: none
#include "TESLeveledList_1e8970.h"

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// Hands a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void ReleaseBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Empties the list: destroys its entries and drops the pointer array beside them.
void TESLeveledList::ClearDataComponent()
{
    AutoMemContext context(0x65);
    delete[] entries;
    entries = nullptr;
    numEntries = 0;
    ReleaseBlock(unk18);
    unk18 = nullptr;
    unk13 = 0;
}
