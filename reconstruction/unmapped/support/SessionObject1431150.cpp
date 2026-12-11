// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1431150 SessionObject1431150::Delete
// CI hash: 0x1431150 ?Delete@SessionObject1431150@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "SessionObject1431150.h"

void SessionObject1431150::Delete(SessionObject1431150* a_object)
{
    if (a_object) {
        a_object->SessionObject1431150::~SessionObject1431150();
        if (g_allocReady_128b600 != 0 && g_freeFn_128b600 != nullptr) {
            g_freeFn_128b600(a_object);
        }
    }
}
