// Source exposure: mixed (the pinned image listing; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContainerHeapAllocator, unk00: GUESS(low); offsets and sizes are from the listing
// hkStringMap: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct ContainerHeapAllocator
{
};
struct hkStringMap
{
    explicit hkStringMap(ContainerHeapAllocator a_allocator);  // callee at 0xab5560
    std::uint8_t unk00[0x18];  // 00
};
