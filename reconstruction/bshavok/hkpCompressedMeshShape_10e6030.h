// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCompressedMeshShape::materialType, hkpCompressedMeshShape::chunks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReserveArray, SetArraySize, ReserveExactly, MeshChunk, unk00, numTriangles, unk2C, materials, unk50, SetMaterialType, unk20, unk45: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCompressedMeshShape (hkpShapeCollection)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void ReserveArray(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_capacity, std::int32_t a_elementSize);  // callee at 0xaa36f0

// Sets the count, after making room when needed.
template <class T>
inline void SetArraySize(hkArray<T>& a_array, std::int32_t a_size)
{
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < a_size) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, a_size < doubled ? doubled : a_size, sizeof(T));
    }
    a_array._size = a_size;
}

// Makes room for exactly this many.
template <class T>
inline void ReserveExactly(hkArray<T>& a_array, std::int32_t a_capacity)
{
    if ((a_array._capacityAndFlags & 0x3FFFFFFF) < a_capacity) {
        ReserveArray(g_containerHeapAllocator, &a_array, a_capacity, sizeof(T));
    }
}

struct MeshChunk
{
    std::uint8_t           unk00[0x28];   // 00
    std::int32_t           numTriangles;  // 28
    std::uint8_t           unk2C[0x14];   // 2C
    hkArray<std::uint16_t> materials;     // 40
    std::uint8_t           unk50[0x10];   // 50
};

class hkpCompressedMeshShape : public hkpShape
{
public:
    virtual void SetMaterialType(std::int32_t a_type);

    std::uint8_t       unk20[0x24];   // 20
    std::uint8_t       materialType;  // 44
    std::uint8_t       unk45[0x63];   // 45
    hkArray<MeshChunk> chunks;        // A8
};
