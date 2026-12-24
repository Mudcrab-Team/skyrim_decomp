// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocateElements, FreeElements, IndexedVertex, values, VertexIndexBuffer, Allocate, Free, unk00, size, numVertices, vertices, indices: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Rounds the size up in bytes only after the heap was looked up.
template <class T>
inline T* AllocateElements(std::int32_t a_count)
{
    return static_cast<T*>(GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_count * sizeof(T))));
}
// Gives the block back.
template <class T>
inline void FreeElements(T* a_elements, std::int32_t a_count)
{
    GetMemoryRouter().heap->BlockFree(a_elements, static_cast<std::int32_t>(a_count * sizeof(T)));
}
struct IndexedVertex
{
    float values[8];  // 00
};
class VertexIndexBuffer
{
public:
    void Allocate(std::int32_t a_count);
    void Free();
    std::uint8_t  unk00[0x20];  // 00
    std::uint16_t size;         // 20
    std::uint16_t numVertices;  // 22
    void*         vertices;     // 28
    void*         indices;      // 30
};
