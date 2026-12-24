// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included header; the anonymous Fallout 4 sibling through the shape of a helper in skyrim_shared/world/TESLandTexture_2b68f0.h).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_7_f4.cpp:50
// 0x613140 Function613140
// CI hash: 0x613140 ?Function613140@@YAXPEAULockedTable613140@@@Z
// Adapted bodies: the function follows the cited one of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "FreeFunction_613140.h"

// Empties the table under its lock; the slots stay allocated. No release function is given, so the blocks go to the heap.
void Function613140(LockedTable613140* a_table)
{
    const BSWriteLockGuard guard(a_table->lock);
    TableEntry613140* entry = a_table->entries;
    if (entry) {
        for (std::uint32_t left = a_table->capacity; left != 0;) {
            --left;
            if (entry->inUse) {
                FreeBlock613140(*entry, nullptr);
                entry->inUse = nullptr;
            }
            ++entry;
        }
    } else {
        a_table->capacity = 0;
    }
    a_table->unk10 = a_table->capacity;
    a_table->unk14 = a_table->capacity;
}
