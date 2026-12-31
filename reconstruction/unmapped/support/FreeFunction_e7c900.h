// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_3_gs.cpp:7
// arr, start, end, less, stack, top, base, limit, len, j, pivot, b, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ArrayPaged_e7c900, KerningPairType_e7c900, PageShift, PageSize, PageMask, Threshold_e7c900, Swap_e7c900, a, i: GUESS(low); names chosen here, body adapted from the file named in the .cpp
// size, unk08, unk10, Pages: GUESS(low); as in the twin unmapped/support/FreeFunction_e842f0.h, places read from the pinned image
// SortRange_e7c900: GUESS(low); as the twin sorts are named, for one SortRange_e84300 of unmapped/support/FreeFunction_e842f0.h; the accepted caller in unmapped/wrappers/FreeFunction_e7c8f0.h declares it under the stand-in name Calleee7c900, with plain pointers
#pragma once

#include <cstddef>
#include <cstdint>

// Longest range that is sorted by insertion.
enum
{
    Threshold_e7c900 = 9
};

// One element. The sort only moves it; its order is known to the comparison alone.
struct KerningPairType_e7c900
{
    std::uint64_t a;  // 00
};
static_assert(sizeof(KerningPairType_e7c900) == 0x8, "KerningPairType_e7c900 size");

// An array that keeps its elements in pages of 64.
struct ArrayPaged_e7c900
{
    enum
    {
        PageShift = 6,
        PageSize = 1 << PageShift,
        PageMask = PageSize - 1
    };

    // Returns the element at index i of the paged storage.
    KerningPairType_e7c900& operator[](std::size_t i)
    {
        return Pages[i >> PageShift][i & PageMask];
    }

    std::size_t              size;   // 00
    std::uint64_t            unk08;  // 08
    std::uint64_t            unk10;  // 10
    KerningPairType_e7c900** Pages;  // 18
};
static_assert(offsetof(ArrayPaged_e7c900, Pages) == 0x18, "ArrayPaged_e7c900 Pages offset");

// Exchanges the two elements.
inline void Swap_e7c900(KerningPairType_e7c900& a, KerningPairType_e7c900& b)
{
    KerningPairType_e7c900 temp = a;
    a = b;
    b = temp;
}

// Sorts the elements from start up to end in the order that less gives.
void SortRange_e7c900(ArrayPaged_e7c900& arr, std::size_t start, std::size_t end, bool (*less)(const KerningPairType_e7c900&, const KerningPairType_e7c900&));
