// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// SynchronizedPriorityQueue_gs_T1_ge_: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Entry19b070, QueueEntries19b070, FreeEntries19b070, storage, entries, count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/MemoryManager.h"

class Entry19b070
{
public:
    virtual ~Entry19b070() noexcept;  // 00
};

inline void FreeEntries19b070(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

struct QueueEntries19b070
{
    Entry19b070** entries;  // 00
    std::uint32_t count;    // 08
};

class SynchronizedPriorityQueue_gs_T1_ge_
{
public:
    SynchronizedPriorityQueue_gs_T1_ge_();
    virtual ~SynchronizedPriorityQueue_gs_T1_ge_();  // 00, compared: 0x19b070

    QueueEntries19b070 storage;  // 08
};
static_assert(offsetof(SynchronizedPriorityQueue_gs_T1_ge_, storage) == 0x08, "storage offset");
static_assert(sizeof(SynchronizedPriorityQueue_gs_T1_ge_) == 0x18, "SynchronizedPriorityQueue_gs_T1_ge_ size");
