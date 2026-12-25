// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d82b0 BGSIdleCollection_1d82b0::CollectUsableIdles
// Adapted bodies: none.
#include "BGSIdleCollection_1d82b0.h"

// Counts the idles the actor can use now, appending each to the result list when one is given.
std::int32_t BGSIdleCollection_1d82b0::CollectUsableIdles(Actor_1d82b0* actor, void* context,
                                                          IdleArray_1d82b0* results)
{
    std::int32_t count = 0;
    if (actor) {
        for (std::int32_t i = 0; i < idleCount; ++i) {
            Idle_1d82b0* idle = idles[i];
            if (idle && CanUseIdle_673760(actor, idle) && idle->IsUsableBy_3b7af0(actor, context, true)) {
                if (results) {
                    std::uint32_t slot = ReserveSlot_ce0a20(results, ArrayAllocatorFunctor_1d82b0(results),
                                                            results->capacity, sizeof(Idle_1d82b0*));
                    if (slot != kNoIndex) {
                        static_cast<Idle_1d82b0**>(results->data)[slot] = idle;
                    }
                }
                ++count;
            }
        }
    }
    return count;
}
