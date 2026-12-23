// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; unmapped/wrappers/FreeFunction_e7c8f0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// arr, start, end, less, stack, top, base, limit, len, j, pivot, b, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// ArrayPaged_e7c900, KerningPairType_e7c900, PageShift, PageSize, PageMask, Threshold_e7c900, Swap_e7c900, Pages, a, i: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// Calleee7c900: GUESS(low) STANDIN; the name and signature are those of unmapped/wrappers/FreeFunction_e7c8f0.h
// Hoste7c8f0, a_host, a_zero, a_field, a_arg: from unmapped/wrappers/FreeFunction_e7c8f0.h, labelled there
// SortSliced_e7c900: GUESS(low); name chosen here
// unk00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include "../wrappers/FreeFunction_e7c8f0.h"

#include <cstddef>
#include <cstdint>

// Longest range that is sorted by insertion.
enum
{
    Threshold_e7c900 = 9
};

// What the code uses of KerningPairType: a.
struct KerningPairType_e7c900
{
    std::uint64_t a;  // 00
};
static_assert(sizeof(KerningPairType_e7c900) == 0x8, "KerningPairType_e7c900 size");

// What the code uses of ArrayPaged: Pages; the unknown members only keep the places.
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

    std::uint64_t            unk00[3];  // 00
    KerningPairType_e7c900** Pages;     // 18
};

// Exchanges the two elements.
inline void Swap_e7c900(KerningPairType_e7c900& a, KerningPairType_e7c900& b)
{
    KerningPairType_e7c900 temp = a;
    a = b;
    b = temp;
}

// Sorts the paged array a_host from a_zero up to a_field with the comparison a_arg.
// NOTE: original main declares the four arguments by their places in its caller, so they are converted here.
void Calleee7c900(Hoste7c8f0* a_host, void* a_zero, void* a_field, void* a_arg);
