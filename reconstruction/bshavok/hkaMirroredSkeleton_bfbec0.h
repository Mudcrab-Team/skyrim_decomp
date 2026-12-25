// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaSkeleton, hkaMirroredSkeleton: EXE_RTTI STANDIN; only what these functions need is declared
// unk10, parentIndices, unk20, bones, numBones, AllocateElements, FreeElements, pairs, unk18, rotations, annotations, table, count, mask: GUESS(low); offsets and sizes are from the listing
// NoInit, PointerMap: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

class hkaSkeleton : public hkReferencedObject
{
public:
    std::uint8_t                unk10[0x8];     // 10
    const std::int16_t*         parentIndices;  // 18
    std::uint8_t                unk20[0x8];     // 20
    void*                       bones;          // 28
    std::int32_t                numBones;       // 30
};

// Sixteen-byte aligned storage from the heap of this thread.
template <class T>
inline T* AllocateElements(std::int32_t a_count)
{
    return static_cast<T*>(GetMemoryRouter().heap->AllocateAligned(a_count * static_cast<std::int32_t>(sizeof(T)), 16));
}

// Gives the block back.
inline void FreeElements(void* a_elements)
{
    GetMemoryRouter().heap->FreeAligned(a_elements);
}

struct NoInit
{
};

class PointerMap
{
public:
    explicit PointerMap(NoInit a_unk1);  // callee at 0xab5560
    ~PointerMap();                     // callee at 0xab55b0

    void*        table;       // 00
    std::int32_t count;       // 08
    std::int32_t mask;        // 0C
    std::uint8_t unk10[0x8];  // 10
};

class hkaMirroredSkeleton : public hkReferencedObject
{
public:
    virtual ~hkaMirroredSkeleton();

    std::int16_t* pairs;        // 10
    std::uint8_t  unk18[0x18];  // 18
    void*         rotations;    // 30
    PointerMap    annotations;  // 38
};
