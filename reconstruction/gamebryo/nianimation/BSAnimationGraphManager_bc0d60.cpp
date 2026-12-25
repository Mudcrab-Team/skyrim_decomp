// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbc0d60 BSAnimationGraphManager_bc0d60::SetActiveGraph
// Adapted bodies: none.
#include "BSAnimationGraphManager_bc0d60.h"

// Under the lock, move the event subscription from the active graph to the chosen one and make it active.
bool BSAnimationGraphManager_bc0d60::SetActiveGraph(std::uint32_t index)
{
    LockGuard_bc0d60 guard(&lock);
    bool changed = false;
    if (index < graphs.size) {
        changed = true;
        graphs.data()[activeIndex]->events.RemoveSink_6c2dd0(this);
        graphs.data()[index]->events.AddSink_2fe580(this);
        active.Set_bebe90(&graphs.data()[index]);
        activeIndex = index;
    }
    return changed;
}
