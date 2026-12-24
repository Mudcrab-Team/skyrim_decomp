// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/hkReferencedObject.h, labelled there; bshavok/LocalPointerArray_1b2b10.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Ownerc28fa0::~Ownerc28fa0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// data, size: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Ownerc28fa0, Shapec28fa0, Arrayc28fa0, capacity, records, shorts, unk08, unk28, kItemSize: GUESS(low)
// hkpShapeContainer_c28fa0: GUESS(low) STANDIN; partial view of hkpShapeContainer (bshavok/hkpSingleShapeContainer_b36f10.h), only its virtual destructor is declared
// hkBaseObject: from bshavok/hkReferencedObject.h, labelled there
// ArrayHeap, GetArrayHeap, BlockFree: from bshavok/LocalPointerArray_1b2b10.h, labelled there
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "../../bshavok/hkReferencedObject.h"

#include <cstdint>

// An array of items of kItemSize bytes that owns its block unless the top bit of the capacity is set.
template <int kItemSize>
struct Arrayc28fa0
{
    // Empties the array and frees its block when the array owns it.
    ~Arrayc28fa0()
    {
        size = 0;
        if (capacity >= 0) {
            GetArrayHeap().BlockFree(data, (capacity & 0x3fffffff) * kItemSize);
        }
        data = nullptr;
        capacity = 0x80000000;
    }

    void*        data;      // 00
    std::int32_t size;      // 08
    std::int32_t capacity;  // 0C
};

// The first base; nothing reads unk08, which only keeps the offset.
class Shapec28fa0 : public hkBaseObject
{
public:
    std::uint64_t unk08[3];  // 08
};

// The second base.
class hkpShapeContainer_c28fa0
{
public:
    // Does nothing of its own.
    virtual ~hkpShapeContainer_c28fa0() {}
};

// A shape with two arrays; nothing reads unk28, which only keeps the offset.
class __declspec(novtable) Ownerc28fa0 : public Shapec28fa0, public hkpShapeContainer_c28fa0
{
public:
    virtual ~Ownerc28fa0();

    std::uint64_t   unk28[4];  // 28
    Arrayc28fa0<80> records;   // 48
    Arrayc28fa0<2>  shorts;    // 58
};
static_assert(sizeof(Ownerc28fa0) == 0x68, "Ownerc28fa0 size");
