// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpMeshShapeSubpart_c55ff0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// g_defaultMeshMaterial, AddSubpart, unk20, subparts, AddDefault: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMeshShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpMeshShapeSubpart_c55ff0.h"

// Takes the block from the heap of this thread.
inline void* operator new(std::size_t, void* a_place) throw()
{
    return a_place;
}

extern const std::uint8_t g_defaultMeshMaterial;

class hkpMeshShape : public hkpShape
{
public:
    void AddSubpart(const hkpMeshShapeSubpart& a_part);

    std::uint8_t                 unk20[0x28];  // 20
    hkArray<hkpMeshShapeSubpart> subparts;     // 48
};

// Adds an element with its default values.
template <class T>
// Forced: the original holds this code in the caller, and with a plain inline helper the compiler
// makes a separate call instead (tested).
__forceinline T& AddDefault(hkArray<T>& a_array)
{
    if (a_array._size == (a_array._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(g_containerHeapAllocator, &a_array, sizeof(T));
    }
    new (&a_array._data[a_array._size]) T;
    return a_array._data[a_array._size++];
}
