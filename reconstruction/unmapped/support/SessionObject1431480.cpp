// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1431480 SessionObject1431480::Delete
// CI hash: 0x1431480 ?Delete@SessionObject1431480@@SAXPEAV1@@Z
// Adapted bodies: none.
#include "SessionObject1431480.h"

void SessionObject1431480::Delete(SessionObject1431480* a_object)
{
    if (a_object) {
        a_object->SessionObject1431480::~SessionObject1431480();
        if (g_allocReady_128b600 != 0 && g_freeFn_128b600 != nullptr) {
            g_freeFn_128b600(a_object);
        }
    }
}
