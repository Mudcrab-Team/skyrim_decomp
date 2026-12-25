// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x857030 Function857030
#include "FreeFunction_857030.h"

// Refreshes the tracker when a_reference is the watched one, and takes over the hit while it is active.
void Function857030(Tracker_857030* a_tracker, Reference_857030* a_reference, const Hit_857030* a_hit)
{
    if (IsTarget_857030(a_tracker->owner->target, a_reference)) {
        std::int32_t count = 0;
        Query_857030(a_tracker->owner->source, a_reference, &count, a_tracker->unk20, &a_tracker->active, &a_tracker->unk06);
        a_tracker->found = count > 0;
        a_tracker->missed = !a_hit->valid;
        a_tracker->hitKind = 0;
        a_tracker->hitValid = false;
        a_tracker->hitDetail = 0;
        if (a_tracker->active) {
            a_tracker->hitKind = a_hit->kind;
            a_tracker->hitValid = a_hit->valid;
            a_tracker->hitDetail = a_hit->detail;
            if (a_tracker->hitValid) {
                a_tracker->hitTime = g_time_857030;
                a_tracker->hitPosition.x = a_hit->position.x;
                a_tracker->hitPosition.y = a_hit->position.y;
                a_tracker->hitPosition.z = a_hit->position.z;
            }
            if (a_tracker->owner->notifies) {
                Notify_857030(a_tracker->owner, 0);
            }
        }
    }
}
