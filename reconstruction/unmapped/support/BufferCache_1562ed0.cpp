// Source exposure: mixed (the pinned image listing; through Renderer_1534060.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1562ed0 BufferCache::Collect
// CI hash: 0x1562ed0 ?Collect@BufferCache@@QEAAXAEAPEAPEAUGpuBuffer@@PEAPEAU2@@Z
// Adapted bodies: none
#include "BufferCache_1562ed0.h"

// Moves every buffer of a list into the pool; one that the pool refuses is destroyed.
void BufferCache::Collect(GpuBuffer**& a_out, GpuBuffer** a_list)
{
    for (;;) {
        GpuBuffer* first = *a_list;
        if (first) {
            *a_list = g_renderer.GetNext(first);
            g_renderer.SetNext(first, nullptr);
        }
        GpuBuffer* buffer = first;
        if (!buffer) {
            break;
        }
        const std::uint32_t size = buffer->size;
        bool                isNew;
        if (!owner->pool.Add(size, buffer, isNew)) {
            g_renderer.Destroy(first);
        }
    }
    a_out = a_list;
}
