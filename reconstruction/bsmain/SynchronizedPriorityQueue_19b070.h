// Source exposure: mixed (binary-analysis of the pinned image listing; a function name from the CrashLogger PDB; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SynchronizedPriorityQueue_19b070: CRASHLOGGER_PDB(59818@2026.10.24); local view of SynchronizedPriorityQueue<NiPointer<IOTask>>
// EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager_19b070, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// g_memoryManager_19b070, g_memoryManagerState_19b070, FreeMemory_19b070, QueueItem_19b070, QueueArray_19b070, data, items, count, unk14, a_memory: GUESS(low)
#pragma once

#include <cstdint>

// Partial view of MemoryManager: the two calls that free a block.
class MemoryManager_19b070
{
public:
    void EnsureInit(std::uint32_t* a_state);                    // callee at 0xcde810
    void Deallocate(void* a_memory, bool a_alignmentRequired);  // callee at 0xcde6a0
};

extern MemoryManager_19b070 g_memoryManager_19b070;
extern std::uint32_t        g_memoryManagerState_19b070;

// Returns a block to the memory manager, initialising the manager first if needed.
inline void FreeMemory_19b070(void* a_memory)
{
    if (g_memoryManagerState_19b070 != 2) {
        g_memoryManager_19b070.EnsureInit(&g_memoryManagerState_19b070);
    }
    g_memoryManager_19b070.Deallocate(a_memory, false);
}

// Partial view of a queued item: only its virtual destructor is used.
class QueueItem_19b070
{
public:
    virtual ~QueueItem_19b070();
};

// The array of queued items; it frees its own storage.
struct QueueArray_19b070
{
    // Frees the storage.
    ~QueueArray_19b070() { FreeMemory_19b070(data); }

    QueueItem_19b070** data;  // 00
};

class SynchronizedPriorityQueue_19b070
{
public:
    virtual ~SynchronizedPriorityQueue_19b070();

    QueueArray_19b070 items;  // 08
    std::uint32_t     count;  // 10
    std::uint32_t     unk14;  // 14
};
static_assert(sizeof(SynchronizedPriorityQueue_19b070) == 0x18, "SynchronizedPriorityQueue_19b070 size");
