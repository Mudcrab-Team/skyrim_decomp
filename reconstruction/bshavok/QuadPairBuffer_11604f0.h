// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetTempAllocator, QuadPair, values, AllocateTemporary, QuadPairBuffer, Allocate, first, second: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The allocator in front of the heap one in the router.
inline hkMemoryAllocator* GetTempAllocator()
{
    return *(&GetMemoryRouter().heap - 1);
}
struct QuadPair
{
    hkVector4 values[2];  // 00
};
// Room for a_count elements from the temporary memory.
template <class T>
inline T* AllocateTemporary(std::int32_t a_count)
{
    return static_cast<T*>(GetTempAllocator()->BlockAlloc(static_cast<std::int32_t>(a_count * sizeof(T))));
}
class QuadPairBuffer
{
public:
    void Allocate(std::int32_t a_count);
    QuadPair* first;   // 00
    QuadPair* second;  // 08
};
