// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetTempAllocator, PointerBlock, Destroy, numPointers, unk04, elementSize, unk0C, pointers: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// The allocator in front of the heap one in the router.
inline hkMemoryAllocator* GetTempAllocator()
{
    return *(&GetMemoryRouter().heap - 1);
}
struct PointerBlock
{
    void Destroy();
    std::int32_t numPointers;  // 00
    std::int32_t unk04;        // 04
    std::int32_t elementSize;  // 08
    std::uint8_t unk0C[0x14];  // 0C
    void*        pointers[1];  // 20
};
