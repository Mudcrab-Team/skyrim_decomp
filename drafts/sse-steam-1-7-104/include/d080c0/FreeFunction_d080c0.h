// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Arrayd080c0, Heapd080c0, Allocatord080c0, AllocInfod080c0, g_heapd080c0, Reserve, Alloc, Realloc, Free, Slot00 through Slot09, data, size, capacity, statId: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>

// Tells the heap what an allocation is for.
struct AllocInfod080c0
{
    std::uint32_t statId;  // 00
};

class Heapd080c0
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, const AllocInfod080c0* a_info);  // 0A
    virtual void* Realloc(void* a_memory, std::size_t a_size);               // 0B
    virtual void  Free(void* a_memory);                                      // 0C
};

// The global heap.
extern Heapd080c0* g_heapd080c0;

// Allocates, reallocates and frees the array's storage on the global heap.
struct Allocatord080c0
{
    static void* Alloc(const void*, std::size_t a_size)
    {
        AllocInfod080c0 info;
        info.statId = 2;
        return g_heapd080c0->Alloc(a_size, &info);
    }

    static void* Realloc(void* a_memory, std::size_t a_size) { return g_heapd080c0->Realloc(a_memory, a_size); }

    static void Free(void* a_memory) { g_heapd080c0->Free(a_memory); }
};

// A growable array of pointers on the global heap; its capacity grows in steps of four.
class Arrayd080c0
{
public:
    void Reserve(const void* a_heapOwner, std::size_t a_capacity);

    void**      data;      // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
};
