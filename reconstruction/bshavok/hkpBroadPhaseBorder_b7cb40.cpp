// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, hkpEntity_b7cb40.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7cb40 hkpBroadPhaseBorder::CollidableAddedCallback
// CI hash: 0xb7cb40 ?CollidableAddedCallback@hkpBroadPhaseBorder@@UEAAXAEBUhkpCollidableAddedEvent@@@Z
// Adapted bodies: none.
#include "hkpBroadPhaseBorder_b7cb40.h"

// A body that touches a wall leaves the world, now or after the step.
void hkpBroadPhaseBorder::CollidableAddedCallback(const hkpCollidableAddedEvent& a_event)
{
    const hkpCollidable* collidable = a_event.collidable;
    if (collidable->type == 1) {
        auto* entity = reinterpret_cast<hkpEntity*>(const_cast<char*>(reinterpret_cast<const char*>(collidable) + collidable->ownerOffset));
        if (entity) {
            if (postponeAndSortCallbacks) {
                entitiesExitingBroadPhase.PushBack(g_containerHeapAllocator, entity);
                entity->AddReference();
            } else {
                MaxPositionExceededCallback(entity);
            }
        }
    }
}
