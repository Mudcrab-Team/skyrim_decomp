// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf14ca0 (reconstruction/gamebryo/niparticle/NiPSysData_f14ca0.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: CC0-1.0
// NiPSysData: GUESS(low); name inherited from the matched twin at 0xf14ca0, no RTTI evidence for this address
// NiPSysData::Functionfab300, NiPSysData::unk00, NiPSysData::buffer90, g_memoryManagerState369ac98, MemoryManager, g_memoryManager369a810, EnsurePoolReadycde810, FreeToPoolcde6a0, ReleaseBlockToPool: GUESS(low); the pool state flag and pool object are globals, the two callees initialise the pool once and release a block to it
#pragma once

#include <cstdint>

extern std::uint32_t g_memoryManagerState369ac98;
// The engine memory manager and its once-init state; each unit declares only the members it uses.
class MemoryManager;
extern MemoryManager g_memoryManager369a810;

void EnsurePoolReadycde810(void* pool, std::uint32_t* state);
void FreeToPoolcde6a0(void* pool, void* block, bool aligned);

// Returns a block to the shared pool, setting the pool up on first use.
inline void ReleaseBlockToPool(void* block) noexcept
{
    if (g_memoryManagerState369ac98 != 2) {
        EnsurePoolReadycde810(&g_memoryManager369a810, &g_memoryManagerState369ac98);
    }
    FreeToPoolcde6a0(&g_memoryManager369a810, block, false);
}

// A partial view of NiPSysData: only what this unit reaches is declared.
class NiPSysData
{
public:
    // Swaps in a new block and returns the old one to the pool.
    void Functionfab300(void* newBuffer);  // compared: 0xfab300

    std::uint8_t unk00[0x90];
    void*        buffer90;
};
