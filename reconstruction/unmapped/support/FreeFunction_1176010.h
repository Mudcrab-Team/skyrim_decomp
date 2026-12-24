// Source exposure: mixed (the pinned image listing; community headers through FreeFunction_fd47d0).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Function1176010, Pool1176010, Entry1176010: GUESS(low); Functioneb1100 and Sleep come from FreeFunction_fd47d0.h
// a_entry, a_pool, entries, freeIndex, freeList, slot, spinCount, unk00, unk08: GUESS(low)
#pragma once

#include "FreeFunction_fd47d0.h"

#include <cstddef>
#include <cstdint>

struct Entry1176010
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(Entry1176010) == 0x10, "Entry1176010 size");

struct Pool1176010
{
    Entry1176010   entries[64];   // 000
    // volatile: operand of _InterlockedCompareExchangePointer, raced by other threads
    void* volatile freeList[64];  // 400
    // volatile: operand of _InterlockedExchangeAdd, raced by other threads
    volatile long  freeIndex;     // 600
};
static_assert(offsetof(Pool1176010, freeList) == 0x400, "freeList offset");
static_assert(offsetof(Pool1176010, freeIndex) == 0x600, "freeIndex offset");

// guess: returns an entry of the pool to its lock-free free list.
void Function1176010(Pool1176010* a_pool, Entry1176010* a_entry);
