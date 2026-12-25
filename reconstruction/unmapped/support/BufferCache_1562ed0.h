// Source exposure: mixed (the pinned image listing; through Renderer_1534060.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BufferPool, Add, BufferPoolOwner, unk00, pool, BufferCache, Collect, owner: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "Renderer_1534060.h"

struct BufferPool
{
    bool Add(const std::uint32_t& a_size, GpuBuffer* const& a_buffer, bool& a_isNew);  // callee at 0x1563360
};
struct BufferPoolOwner
{
    std::uint64_t unk00;  // 00
    BufferPool    pool;   // 08
};
class BufferCache
{
public:
    void Collect(GpuBuffer**& a_out, GpuBuffer** a_list);

    std::uint8_t     unk00[0x28];  // 00
    BufferPoolOwner* owner;        // 28
};
