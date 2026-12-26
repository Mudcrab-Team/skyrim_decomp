// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryRouteraa93d0: GUESS(low) STANDIN; a view of the memory router with the one field used here
// TlsGetValue: OBSERVED; the import name
// HeapAllocatoraa93d0, GetAllocatedSize, heap, unk00, MemoryTrackeraa93d0, AddChunk, RouterTlsSlot325a844, TrackArray_aa93d0, kArrayChunk, a_owner, a_block, a_count, a_capacity, a_elementSize, a_tracker, a_size, a_kind, a_used, router, size: GUESS(low)
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08: GUESS(low); slots not called here
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

extern "C" unsigned int RouterTlsSlot325a844;

class HeapAllocatoraa93d0
{
public:
    virtual void Slot00();                                           // 00
    virtual void Slot01();                                           // 01
    virtual void Slot02();                                           // 02
    virtual void Slot03();                                           // 03
    virtual void Slot04();                                           // 04
    virtual void Slot05();                                           // 05
    virtual void Slot06();                                           // 06
    virtual void Slot07();                                           // 07
    virtual void Slot08();                                           // 08
    virtual int  GetAllocatedSize(const void* a_block, int a_size);  // 09
};

struct MemoryRouteraa93d0
{
    std::uint8_t         unk00[0x58];  // 00
    HeapAllocatoraa93d0* heap;         // 58
};

class MemoryTrackeraa93d0
{
public:
    virtual void Slot00();                                                                               // 00
    virtual void Slot01();                                                                               // 01
    virtual void Slot02();                                                                               // 02
    virtual void Slot03();                                                                               // 03
    virtual void Slot04();                                                                               // 04
    virtual void AddChunk(int a_kind, const void* a_owner, const void* a_block, int a_used, int a_size);  // 05
};

// Tells the tracker about the storage of an array: the bytes in use and the bytes the heap gave.
void TrackArray_aa93d0(const void* a_owner, const void* a_block, int a_count, int a_capacity, int a_elementSize, MemoryTrackeraa93d0* a_tracker);  // compared: 0xaa93d0
