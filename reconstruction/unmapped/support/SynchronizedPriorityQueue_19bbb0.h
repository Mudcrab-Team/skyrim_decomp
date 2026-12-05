// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// SynchronizedPriorityQueue_NiPointer_IOTask____dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SynchronizedPriorityQueue, Entry19bbb0, FreeEntries19bbb0, entries, count: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bscore/MemoryManager.h"

void operator delete(void* a_ptr, std::size_t a_size) noexcept;
static void FreeEntries19bbb0(void* a_ptr);

class Entry19bbb0
{
public:
    virtual ~Entry19bbb0();  // 00
};

class SynchronizedPriorityQueue
{
public:
    SynchronizedPriorityQueue();
    virtual ~SynchronizedPriorityQueue();  // 00, compared: 0x19bbb0

    Entry19bbb0** entries;  // 08
    std::uint32_t count;    // 10
};
static_assert(offsetof(SynchronizedPriorityQueue, entries) == 0x08, "entries offset");
static_assert(offsetof(SynchronizedPriorityQueue, count) == 0x10, "count offset");
static_assert(sizeof(SynchronizedPriorityQueue) == 0x18, "SynchronizedPriorityQueue size");
