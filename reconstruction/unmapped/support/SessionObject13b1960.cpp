// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13b1960 SessionObject13b1960::Delete
// CI hash: 0x13b1960 ?Delete@SessionObject13b1960@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "SessionObject13b1960.h"

void SessionObject13b1960::Delete(SessionObject13b1960* a_object)
{
    if (a_object) {
        a_object->SessionObject13b1960::~SessionObject13b1960();
        if (g_allocReady_128b600 != 0 && g_freeFn_128b600 != nullptr) {
            g_freeFn_128b600(a_object);
        }
    }
}
