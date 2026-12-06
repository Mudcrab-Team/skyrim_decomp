// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x1b2a30 (reconstruction/unmapped/support/Obj1b2a30.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// Objbd86c0, Functionbd86c0, Allocatorbd86c0, g_allocator1b2a30, GetAllocatorbd86c0, Deallocate, Free, Unk00, Unk01, Unk02, Unk03, data, size, capacity: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// A global allocator; the fifth virtual gives a block back.
class Allocatorbd86c0
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Deallocate(void* a_memory, std::uint32_t a_size);
};
extern Allocatorbd86c0 g_allocator1b2a30;

inline Allocatorbd86c0* GetAllocatorbd86c0()
{
    return &g_allocator1b2a30;
}

// An array of pointers. The top bit of the capacity marks storage the array does not own.
class Objbd86c0
{
public:
    void Functionbd86c0() noexcept;

    // Gives the owned block back.
    void Free()
    {
        GetAllocatorbd86c0()->Deallocate(data, (capacity & 0x3FFFFFFF) * sizeof(void*));
    }

    void**        data;      // 00
    std::uint32_t size;      // 08
    std::uint32_t capacity;  // 0C
};
