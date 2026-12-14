// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a6e50 SessionObject13a6e50::Delete
// CI hash: 0x13a6e50 ?Delete@SessionObject13a6e50@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "SessionObject13a6e50.h"

void SessionObject13a6e50::Delete(SessionObject13a6e50* a_object)
{
    if (a_object) {
        a_object->SessionObject13a6e50::~SessionObject13a6e50();
        if (g_allocReady_128b600 != 0 && g_freeFn_128b600 != nullptr) {
            g_freeFn_128b600(a_object);
        }
    }
}
