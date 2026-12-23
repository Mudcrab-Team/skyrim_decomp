// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin bssystem/StreamEntryf92100_f92100.cpp (0xf92100); names, types and the rest are an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapBlocka7e020, HeapBlocka7e020::block, DeleteBlocksa7e020, a_blocks: GUESS(low) STANDIN; the class is not identified, only that it owns one block of the C runtime heap
// free: OBSERVED; a C runtime import of the image
#pragma once

extern "C" __declspec(dllimport) void __cdecl free(void* a_block);

// Owns one block of the C runtime heap.
class HeapBlocka7e020
{
public:
    // Gives the block back when there is one.
    ~HeapBlocka7e020()
    {
        if (block) {
            free(block);
        }
    }

    void* block;  // 00
};
static_assert(sizeof(HeapBlocka7e020) == 0x8, "the element size the array delete uses");
