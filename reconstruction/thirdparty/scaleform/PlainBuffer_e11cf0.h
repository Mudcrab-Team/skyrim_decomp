// Source exposure: mixed (the pinned image listing; community declarations through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// PlainBuffer, PlainBuffer::Resize, AutoHeapAllocatorC3, a_extra, a_heapAddr, a_size, capacity, data, info, size: GUESS(low); a buffer that does not keep its contents when it grows
// AllocInfo, GMemory, GMemoryHeap, GlobalHeapAllocator: from GArrayDataBase_e5f480.h, labelled there
#pragma once

#include "GArrayDataBase_e5f480.h"

#include <cstdint>

// Allocates from the heap that owns the address it is given and books the memory under the statistics id 0xC3.
struct AutoHeapAllocatorC3
{
    static void* Alloc(const void* a_heapAddr, UPInt a_size)
    {
        AllocInfo info(0xC3);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_heapAddr, a_size, &info);
    }
};

// A buffer that does not keep its contents when it grows.
template <class T, class Allocator>
class PlainBuffer
{
public:
    // Makes room for a_size elements; a new block gets a_extra elements more.
    void Resize(UPInt a_size, UPInt a_extra)
    {
        if (a_size > capacity) {
            GMemory::pGlobalHeap->Free(data);
            capacity = a_size + a_extra;
            data = capacity ? static_cast<T*>(Allocator::Alloc(this, capacity * sizeof(T))) : nullptr;
        }
        size = a_size;
    }

    T*    data;      // 00
    UPInt size;      // 08
    UPInt capacity;  // 10
};
