// Source exposure: mixed (the pinned image listing; community headers through FreeFunction_fd47d0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1176010 Function1176010
// CI hash: 0x1176010 ?Function1176010@@YAXPEAUPool1176010@@PEAUEntry1176010@@@Z
// Adapted bodies: Function1176010 follows Functionfd47d0 (unmapped/support/FreeFunction_fd47d0.cpp), with a smaller pool and a second release.
#include "FreeFunction_1176010.h"

#include <intrin.h>

// guess: returns an entry of the pool to its lock-free free list.
void Function1176010(Pool1176010* a_pool, Entry1176010* a_entry)
{
    if (a_entry == nullptr) {
        return;
    }
    if (a_entry < a_pool->entries || a_entry >= &a_pool->entries[64]) {
        return;
    }

    Functioneb1100(&a_entry->unk08);
    Functioneb1100(&a_entry->unk00);

    std::uint32_t spinCount = 0;
    // atomic: takes the next free-list slot
    std::uint32_t slot = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&a_pool->freeIndex, 1));
    // atomic: the entry is published only into an empty slot
    while (_InterlockedCompareExchangePointer(&a_pool->freeList[slot], a_entry, nullptr) != nullptr) {
        if (spinCount < 10000u) {
            ++spinCount;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    // the fence makes the slot visible before the function returns
    _mm_mfence();
}
