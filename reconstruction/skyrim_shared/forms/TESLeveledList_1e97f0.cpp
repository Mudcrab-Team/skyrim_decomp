// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e97f0 TESLeveledList::AppendPointer
// CI hash: 0x1e97f0 ?AppendPointer@TESLeveledList@@QEAAXPEAX@Z
// Adapted bodies: none
#include "TESLeveledList_1e97f0.h"

#include "bscore/MemoryManager.h"

// Arrays come from the game heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Hands a block back to the game heap.
// noexcept: the target's exception data has a terminate state covering this call
inline void ReleaseBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Adds one pointer to the array: a block one entry longer takes over the old contents.
void TESLeveledList::AppendPointer(void* a_pointer)
{
    void** old = unk18;
    void** grown = new void*[static_cast<std::size_t>(unk13) + 1];
    CopyBytes(grown, (static_cast<std::size_t>(unk13) + 1) * sizeof(void*), old, unk13 * sizeof(void*));
    grown[unk13] = a_pointer;
    ++unk13;
    unk18 = grown;
    ReleaseBlock(old);
}
