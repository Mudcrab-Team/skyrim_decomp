// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapAllocatorab5670, Slot00, BlockAlloc, BlockFree, g_heap20bce08, GetHeapab5670, MapEntryab5670, unk00, unk08, unk10, Mapab5670, entries, count, mask, GetStorageSize, a_other, a_block, a_size: GUESS(low); the owner is not identified
// Owneraa5f70: labelled in bshavok/Owneraa5f70.h; copies bytes
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/Owneraa5f70.h"

class HeapAllocatorab5670
{
public:
    virtual void  Slot00();                              // 00
    virtual void* BlockAlloc(int a_size);                // 01
    virtual void  BlockFree(void* a_block, int a_size);  // 02
};

extern HeapAllocatorab5670 g_heap20bce08;

inline HeapAllocatorab5670& GetHeapab5670()
{
    return g_heap20bce08;
}

struct MapEntryab5670
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A hash map with room for a power of two of entries.
class Mapab5670
{
public:
    Mapab5670& operator=(const Mapab5670& a_other);  // compared: 0xab5670

    int GetStorageSize() const { return (mask + 1) * static_cast<int>(sizeof(MapEntryab5670)); }

    MapEntryab5670* entries;  // 00
    std::int32_t   count;    // 08
    std::int32_t   mask;     // 0C; the number of entries less one
};
static_assert(offsetof(Mapab5670, mask) == 0x0C, "mask offset");
