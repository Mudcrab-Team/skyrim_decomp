// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba88a0 hkpTriggerListener::Functionba88a0
// CI hash: 0xba88a0 ?Functionba88a0@hkpTriggerListener@@QEAAXXZ
// Adapted bodies: none
#include "hkpTriggerListener_ba88a0.h"

// Takes the body out of the world and stops listening to it.
void hkpTriggerListener::Functionba88a0()
{
    if (body) {
        {
            hkBool done;
            body->world->removeEntity(done, body);
        }
        if (flags & 4) {
            body->RemoveEntityListener(&listener);
        }
    }
}
