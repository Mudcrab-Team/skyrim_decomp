// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13317e0 Obj13317e0::Function13317e0
// CI hash: 0x13317e0 ?Function13317e0@Obj13317e0@@SA?AVHolder13317e0@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj13317e0.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder13317e0 Obj13317e0::Function13317e0(Obj13317e0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13317e0));
    return Holder13317e0(new (memory) Obj13317e0(static_cast<Obj13317e0&&>(a_source)), &Release13317e0);
}
