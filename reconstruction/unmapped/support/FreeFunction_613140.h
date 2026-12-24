// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; the anonymous Fallout 4 sibling through the shape of a helper in skyrim_shared/world/TESLandTexture_2b68f0.h).
// Code origin: declarations adapted from the cited sibling; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_7_f4.cpp:28
// LockedTable613140, TableEntry613140, unk00, block, inUse, capacity, unk10, unk14, unk18, entries, lock: GUESS(low) STANDIN; the shape follows the cited sibling
// Function613140, ReleaseBlock613140, a_table, a_entry, a_block, a_release, entry, left: GUESS(low) STANDIN
// FreeBlock613140: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the shape of BSSimpleList::RemoveAll as skyrim_shared/world/TESLandTexture_2b68f0.h labels it
// BSReadWriteLock, BSWriteLockGuard: declared in bscore/BSReadWriteLock.h
// MemoryManager: declared in bscore/MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"

// One slot of the table; inUse is null in a free slot.
struct TableEntry613140
{
    std::uint8_t unk00[0x10];  // 00
    void*        block;        // 10; memory the slot owns
    void*        inUse;        // 18; null while the slot is free
};
static_assert(sizeof(TableEntry613140) == 0x20, "TableEntry613140 size");

// A hash table with its own lock.
struct LockedTable613140
{
    std::uint8_t      unk00[0xC];  // 00
    std::uint32_t     capacity;    // 0C
    std::uint32_t     unk10;       // 10
    std::uint32_t     unk14;       // 14
    std::uint8_t      unk18[0x10]; // 18
    TableEntry613140* entries;     // 28
    BSReadWriteLock   lock;        // 30
};
static_assert(offsetof(LockedTable613140, lock) == 0x30, "lock offset");

// Gives a block back to the engine's heap.
// noexcept: the unwind data of 0x613140 ends the program when this step throws.
inline void ReleaseBlock613140(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Lets go of the block of one slot: with the given function when there is one, else to the heap. guess: that the table
// has such a helper. Its shape is that of BSSimpleList::RemoveAll in the merged TESLandTexture_2b68f0.h; the cited
// sibling body frees the block directly.
inline void FreeBlock613140(TableEntry613140& a_entry, void (*a_release)(void*))
{
    if (a_release) {
        a_release(a_entry.block);
    } else {
        ReleaseBlock613140(a_entry.block);
    }
    a_entry.block = nullptr;
}

void Function613140(LockedTable613140* a_table);
