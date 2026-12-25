// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Slot, object, next, first, nextFree, flags, SlotTable, AllocateSlot, ClearSlot, slots, allocator, unk18, firstFree: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct Slot
{
    Slot() : object(nullptr), next(-1), first(-1), nextFree(-1), flags(0) {}

    void*        object;    // 00
    std::int32_t next;      // 08
    std::int32_t first;     // 0C
    std::int32_t nextFree;  // 10
    std::int32_t flags;     // 14
};
class SlotTable
{
public:
    std::int32_t AllocateSlot();

    // Puts a slot into its first state.
    void ClearSlot(std::int32_t a_index)
    {
        Slot* list;
        list = slots._data;
        list[a_index].object = nullptr;
        slots._data[a_index].next = -1;
        slots._data[a_index].first = -1;
        slots._data[a_index].nextFree = -1;
        slots._data[a_index].flags = 0;
    }

    hkArray<Slot>      slots;      // 00
    hkMemoryAllocator* allocator;  // 10
    std::int32_t       unk18;      // 18
    std::int32_t       firstFree;  // 1C
};
