// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// StdElement14599b0, SharedAllocator14599b0, IsAllocatorReady14599b0, a_count, a_item, a_memory, unk00: GUESS(low) STANDIN; the element type is unknown, only its size is known, and that destroying it takes a call
// Allocator3356368, g_allocator3356368: from unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include "../unmapped/support/Allocator3356368.h"

#include <cstddef>
#include <cstdint>
#include <vector>

// An element of the container.
struct StdElement14599b0
{
    ~StdElement14599b0();  // callee at 0x1458850

    std::uint64_t unk00[0xa];  // 00
};
static_assert(sizeof(StdElement14599b0) == 0x50, "StdElement14599b0 size");

// Tells whether both functions of the shared allocator pair have been set.
inline bool IsAllocatorReady14599b0()
{
    return g_allocator3356368.acquire && g_allocator3356368.release;
}

// Gets memory from the shared allocator pair and gives it back there.
template <class T>
struct SharedAllocator14599b0
{
    using value_type = T;

    SharedAllocator14599b0() = default;
    template <class U>
    SharedAllocator14599b0(const SharedAllocator14599b0<U>&) {}

    // Gets room for some elements.
    T* allocate(std::size_t a_count) { return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T))); }

    // Gives the memory back, when the pair has been set.
    void deallocate(T* a_memory, std::size_t)
    {
        if (IsAllocatorReady14599b0()) {
            g_allocator3356368.release(a_memory);
        }
    }

    // Ends the life of one element.
    template <class U>
    void destroy(U* a_item)
    {
        if (a_item) {
            a_item->~U();
        }
    }

    // Every allocator of this kind uses the one shared pair, so all are equal.
    template <class U>
    bool operator==(const SharedAllocator14599b0<U>&) const { return true; }
    template <class U>
    bool operator!=(const SharedAllocator14599b0<U>&) const { return false; }
};
