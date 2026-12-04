// Source exposure: mixed (community headers; the listing of the pinned image).
// Code origin: original; the body read from the listing, the context guard as in the matched AutoMemContext users
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager, g_memoryManagerGuard, FreeInContext, a_memory, kFreeContext, ID: GUESS(low)
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_guard);
    void Deallocate(void* a_mem, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerGuard;

// guess: the allocation context these frees run under
constexpr std::uint32_t kFreeContext = 12;

template <std::uint32_t ID>
void FreeInContext(void* a_memory);

// Frees a block from the general heap with the thread's allocation context switched for the call.
// guess: the image holds 22 copies of this free, each called from its own family of functions, so it
// is written as a template; the argument is only a stand-in for whatever told the copies apart.
template <std::uint32_t ID>
void FreeInContext(void* a_memory)
{
    AutoMemContext context(kFreeContext);
    if (g_memoryManagerGuard != 2) {
        g_memoryManager.EnsureInit(&g_memoryManagerGuard);
    }
    g_memoryManager.Deallocate(a_memory, false);
}
