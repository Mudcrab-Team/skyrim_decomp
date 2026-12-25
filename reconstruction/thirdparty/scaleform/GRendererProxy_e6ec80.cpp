// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through GLock_e6ec80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe6ec80 GRendererProxy::GetCount
// CI hash: 0xe6ec80 ?GetCount@GRendererProxy@@QEBAHXZ
// Adapted bodies: none
#include "GRendererProxy_e6ec80.h"

// The number of entries in the cache, read under its lock.
std::int32_t GRendererProxy::GetCount() const
{
    GRendererCache* const current = cache;
    if (current) {
        GLock::Locker locker(&current->lock);
        return current->table.GetCount();
    }
    return 0;
}
