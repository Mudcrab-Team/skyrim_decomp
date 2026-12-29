// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x383d50 Function383d50
// Adapted bodies: none
#include "FreeFunction_383d50.h"

// Releases the held reference-counted object and restores the base vtable.
void Function383d50(Holder_383d50* a_holder)
{
    RefCounted_383d50* obj = a_holder->target;
    if (obj != nullptr) {
        // Atomic decrement of the shared reference count.
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            delete obj;
        }
    }
    a_holder->vftable = g_vtable1840138_383d50;
}
