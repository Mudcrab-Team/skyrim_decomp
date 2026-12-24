// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba87e0 hkpProjectile::SetListening
// CI hash: 0xba87e0 ?SetListening@hkpProjectile@@QEAAX_N@Z
// Adapted bodies: none
#include "hkpProjectile_ba87e0.h"

// Starts or stops listening to the contacts of the body.
void hkpProjectile::SetListening(bool a_isListening)
{
    if (a_isListening != static_cast<bool>((flags >> 2) & 1)) {
        if (body && body->world) {
            if (a_isListening) {
                body->AddContactListener(&listener);
            } else {
                body->RemoveContactListener(&listener);
            }
        }
        if (a_isListening) {
            flags |= 4;
        } else {
            flags &= ~4;
        }
    }
}
