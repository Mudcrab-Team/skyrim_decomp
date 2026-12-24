// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function1353a50, Reset1353a50, Block1353a50, Part1353a50, g_allocate1353a50, Init1353a50, Setup1353a50: GUESS(low) STANDIN; only what the code uses is declared
// a_block, a_part, block, entries5f50, entriesa350, part, tail, unk00, unk0000, unk5F70, unkA370: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// guess: the embedded section that has its own set-up.
struct Part1353a50
{
    std::uint8_t unk00[0x5A8];  // 00
};

// guess: the block; only the fields the code resets are named.
struct Block1353a50
{
    std::uint8_t unk0000[0x59A8];  // 0000
    Part1353a50  part;             // 59a8
    void*        entries5f50[4];   // 5f50
    std::uint8_t unk5F70[0x43E0];  // 5f70
    void*        entriesa350[4];   // a350
    std::uint8_t unkA370[0x900];   // a370
    void*        tail;             // ac70
};
static_assert(offsetof(Block1353a50, entriesa350) == 0xA350, "entriesa350 offset");
static_assert(sizeof(Block1353a50) == 0xAC78, "Block1353a50 size");

// The allocation hook of the image.
extern void* (*g_allocate1353a50)(std::size_t);

// Not reconstructed here.
void Init1353a50(Block1353a50* a_block);   // 0x1353c00
void Setup1353a50(Part1353a50* a_part);    // 0x134ddb0

// Clears a block and sets its parts up.
inline void Reset1353a50(Block1353a50* a_block)
{
    std::memset(a_block, 0, sizeof(*a_block));
    Init1353a50(a_block);
    std::memset(&a_block->part, 0, sizeof(a_block->part));
    Setup1353a50(&a_block->part);
    a_block->entries5f50[0] = nullptr;
    a_block->entries5f50[1] = nullptr;
    a_block->entries5f50[2] = nullptr;
    a_block->entries5f50[3] = nullptr;
    a_block->entriesa350[0] = nullptr;
    a_block->entriesa350[1] = nullptr;
    a_block->entriesa350[2] = nullptr;
    a_block->entriesa350[3] = nullptr;
    a_block->tail = nullptr;
}

// Allocates a block and resets it.
Block1353a50* Function1353a50();
