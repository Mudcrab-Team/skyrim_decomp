// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiObject, hkConstraintCinfo, hkConstraintChainCinfo: EXE_RTTI STANDIN; only what these functions need is declared
// Clear, unk08, HeapList, elements, numElements, capacityAndFlags, entities: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkConstraintCinfo (hkSerializableCinfo)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class NiObject;

class hkConstraintCinfo
{
public:
    virtual ~hkConstraintCinfo() { Clear(nullptr); }

    void Clear(NiObject* a_unk1);  // callee at 0x1091250

    std::uint8_t unk08[0x20];  // 08
};

// A list with its storage on the heap.
template <class T>
struct HeapList
{
    // Gives the block back.
    // Forced, like the destructor of hkArray.
    __forceinline ~HeapList()
    {
        numElements = 0;
        if (capacityAndFlags >= 0) {
            const std::int32_t capacity = capacityAndFlags & 0x3FFFFFFF;
            FreeBuffer(g_containerHeapAllocator, elements, capacity * static_cast<std::int32_t>(sizeof(T)));
        }
        elements = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    T*           elements;          // 00
    std::int32_t numElements;       // 08
    std::int32_t capacityAndFlags;  // 0C
};

class hkConstraintChainCinfo : public hkConstraintCinfo
{
public:
    hkConstraintChainCinfo();

    HeapList<void*> entities;  // 28
};
