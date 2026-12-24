// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryQueuebd94b0, EntryStoragebd94b0, Entrybd94b0, entries, capacity, router, count, block, unk00, unk0C, unk18, unk20: GUESS(low) STANDIN
// hkMemoryRouter, allocator58, g_hkMemoryRouterTlsSlot, TlsGetValue: declared in the included HavokStreambufReader.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "HavokStreambufReader.h"

// One stored entry; only its size is known.
struct Entrybd94b0
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Entrybd94b0) == 0x18, "entry size");

// The memory for the entries, taken from the object heap of the calling thread.
class EntryStoragebd94b0
{
public:
    ~EntryStoragebd94b0()
    {
        const std::int32_t count = capacity;
        if (count != 0)
        {
            Entrybd94b0* const block = entries;
            // external: the slot is at 0x325a844
            auto* const router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
            router->allocator58->BlockFree(block, count * static_cast<std::int32_t>(sizeof(Entrybd94b0)));
        }
    }

    Entrybd94b0*  entries;   // 00
    std::int32_t  capacity;  // 08
    std::uint32_t unk0C[3];  // 0C
};
static_assert(sizeof(EntryStoragebd94b0) == 0x18, "storage size");

class EntryQueuebd94b0
{
public:
    ~EntryQueuebd94b0();  // compared: 0xbd94b0

    EntryStoragebd94b0 entries;  // 00
    void*              unk18;    // 18
    bool               unk20;    // 20
};
static_assert(offsetof(EntryQueuebd94b0, unk18) == 0x18, "pointer offset");
