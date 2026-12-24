// Source exposure: mixed (names and declarations from the sibling decompilation; skyrim_shared/actors/Owner3c97b0.h of this repository; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESNPC_3c5960::CopyHeadPartsFrom.
// i: GUESS(low); as in the adapted body, with an address added here
// Owner3c97b0, Function3c5960, BGSHeadPart: from skyrim_shared/actors/Owner3c97b0.h, labelled there
// source, count, destination: GUESS(low)
// MemMgrInst_369a810, MemMgrGuard_369ac98: GUESS(low); as bscore/BSSimpleList_1c7780.h names them
// Functioncde810, Functioncde250, Functioncde6a0: GUESS(low); own names for the place
// oldCount, newData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// size, block, manager, pInitFence, alignment, zero, flag: GUESS(low); own names for the place
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/actors/Owner3c97b0.h"

extern std::uint8_t MemMgrInst_369a810[1];
extern std::uint32_t MemMgrGuard_369ac98;
void Functioncde810(void* manager, std::uint32_t* pInitFence);
void* Functioncde250(void* manager, std::size_t size, std::uint32_t alignment, bool zero);
void Functioncde6a0(void* manager, void* block, bool flag);

// Allocates a block from the game's memory manager, setting the manager up on first use.
inline void* operator new[](std::size_t size)
{
    if (MemMgrGuard_369ac98 != 2) {
        Functioncde810(&MemMgrInst_369a810, &MemMgrGuard_369ac98);
    }
    return Functioncde250(&MemMgrInst_369a810, size, 0, false);
}

// Gives a block back to the game's memory manager.
inline void operator delete[](void* block)
{
    if (MemMgrGuard_369ac98 != 2) {
        Functioncde810(&MemMgrInst_369a810, &MemMgrGuard_369ac98);
    }
    Functioncde6a0(&MemMgrInst_369a810, block, false);
}
