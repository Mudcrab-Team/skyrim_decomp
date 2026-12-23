// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bshavok/LocalPointerArray_1b2b10.h; leaves/HavokRouterArrayDeallocators.h; unmapped/support/FreeFunction_aa77d0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function10d1190: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// vtable, data, size, capacity, object, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Object_10d1190: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// unk18, unk08: GUESS(low); names chosen here
// BlockFree, GetArrayHeap: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// TableTarget1820b98: from leaves/HavokRouterArrayDeallocators.h, labelled there
// Functionaa77d0: from unmapped/support/FreeFunction_aa77d0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../leaves/HavokRouterArrayDeallocators.h"
#include "FreeFunction_aa77d0.h"

// What the code uses of Object: vtable, data, size and capacity; the unknown members only keep the places.
struct Object_10d1190
{
    void*         vtable;    // 00
    std::uint64_t unk08[2];  // 08
    std::uint64_t unk18;     // 18
    void**        data;      // 20
    std::uint32_t size;      // 28
    std::uint32_t capacity;  // 2C
};

// Releases the array elements and a further member, frees the array storage and sets another table pointer.
void Function10d1190(Object_10d1190* object);
