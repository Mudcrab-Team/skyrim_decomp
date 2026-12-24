// Source exposure: mixed (the pinned image listing; through AgentShape_c2f390.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2f990 GskAgentUtil::CreateCached
// CI hash: 0xc2f990 ?CreateCached@GskAgentUtil@@SAPEAXPEAUAgentEntry@@PEAUGskAgentData@@PEBX2@Z
// Adapted bodies: none
#include "GskAgentUtil_c2f990.h"

// Starts the cache of an agent; the result is the end of its data.
void* GskAgentUtil::CreateCached(AgentEntry* a_entry, GskAgentData* a_data, const void* a_shapeA, const void* a_shapeB)
{
    a_data->cache.Init(a_shapeA, a_shapeB);
    const std::int32_t size = 2 * (a_data->cache.dimA + 4 * a_data->cache.dimB + a_data->cache.numPoints) + 4;
    a_entry->size = 0;
    return reinterpret_cast<std::uint8_t*>(a_data) + ((size + 0x1Bll) & ~15ll);
}
