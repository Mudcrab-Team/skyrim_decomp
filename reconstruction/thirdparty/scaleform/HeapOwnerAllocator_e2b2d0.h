// Source exposure: mixed (the pinned image listing; through GArrayDataBase_e5f480.h, CommonLibSSE-NG declarations).
// Code origin: the allocators and the element types are original, from the pinned image listing; the compared Reserve is the template of GArrayDataBase_e5f480.h, which states its origin.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeapOwnerAllocator, AutoHeapAllocatorWithId, StatID, info: GUESS(low) STANDIN; stand for the community's allocator base classes, as the two allocators of the included header do
// Alloc, a_heapAddr, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Elemente2b2d0, Elemente2cd90, Elementdeeea0, Elemente44b80, Elemente44c20, Elemente67c30, Elemente70300, unk00: GUESS(low) STANDIN; only the element sizes are known
// Adapted bodies: none in this header.
#pragma once

#include "GArrayDataBase_e5f480.h"

// Allocates from the heap that is passed in place of an owner's address.
struct HeapOwnerAllocator
{
    static void* Alloc(const void* a_heapAddr, UPInt a_size)
    {
        AllocInfo info(2);
        return static_cast<GMemoryHeap*>(const_cast<void*>(a_heapAddr))->Alloc(a_size, &info);
    }
};

// Allocates from the heap that owns the address it is given and books the memory under StatID.
template <std::uint32_t StatID>
struct AutoHeapAllocatorWithId
{
    static void* Alloc(const void* a_heapAddr, UPInt a_size)
    {
        AllocInfo info(StatID);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_heapAddr, a_size, &info);
    }
};

struct Elementdeeea0
{
    std::uint64_t unk00[5];  // 00
};

struct Elemente2b2d0
{
    std::uint32_t unk00[5];  // 00
};

struct Elemente2cd90
{
    std::uint64_t unk00[6];  // 00
};

struct Elemente44b80
{
    std::uint64_t unk00[17];  // 00
};

struct Elemente44c20
{
    std::uint64_t unk00[8];  // 00
};

struct Elemente67c30
{
    std::uint32_t unk00[5];  // 00
};

struct Elemente70300
{
    std::uint32_t unk00[9];  // 00
};
