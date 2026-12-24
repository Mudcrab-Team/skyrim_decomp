// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/MemoryContextImpl_d7d810.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// info, T, N: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ArrayUnsafeBase_e8e020, Reserve, AllocatorLH_POD_e8e020, heapId, Data, Size, Capacity, cap, extraTail: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// AllocInfo_e8e020: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// GMemoryHeap_e8e020: GUESS(low) STANDIN; partial view of GMemoryHeap (bscore/MemoryContextImpl_d7d810.h), which lacks slot 0E; Unk_0D, AllocOwned, a_owner, a_size, a_info: names chosen here
// a_owner, a_size, a_info, heap: GUESS(low); names chosen here
// GMemoryHeap, Free, g_globalHeap3275ae0: from bscore/MemoryContextImpl_d7d810.h, labelled there
#pragma once

#include "bscore/MemoryContextImpl_d7d810.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// Passed by address to the allocation; holds the id the array type names.
struct AllocInfo_e8e020
{
    std::uint32_t heapId;  // 00
};

// Main's heap class with the two slots after its last one; only what the code uses is declared.
class GMemoryHeap_e8e020 : public GMemoryHeap
{
public:
    virtual void Unk_0D();  // 0D
    virtual void* AllocOwned(const void* a_owner, std::size_t a_size, const AllocInfo_e8e020* a_info);  // 0E; guess: allocates for the owner
};

// Names the allocation id of an array; it has no members.
template <class T, std::uint32_t N>
struct AllocatorLH_POD_e8e020
{
};

template <class T, class A>
class ArrayUnsafeBase_e8e020;

// An array of pointer-sized plain elements with a size and a capacity.
template <>
class ArrayUnsafeBase_e8e020<void*, AllocatorLH_POD_e8e020<void*, 133>>
{
public:
    // When cap exceeds the capacity, frees the storage and sets the capacity to cap plus extraTail, then allocates that many elements from the global
    // heap, or clears the pointer when that sum is 0. The size becomes 0 in every case.
    void Reserve(std::uint64_t cap, std::uint64_t extraTail);

    void** Data;             // 00
    std::uint64_t Size;      // 08
    std::uint64_t Capacity;  // 10
};
