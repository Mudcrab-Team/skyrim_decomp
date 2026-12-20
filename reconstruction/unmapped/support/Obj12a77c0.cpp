// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a77c0 Obj12a77c0::Function12a77c0
// CI hash: 0x12a77c0 ?Function12a77c0@Obj12a77c0@@SA?AVHolder12a77c0@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12a77c0.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12a77c0 Obj12a77c0::Function12a77c0(Obj12a77c0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a77c0));
    return Holder12a77c0(new (memory) Obj12a77c0(static_cast<Obj12a77c0&&>(a_source)), &Release12a77c0);
}
