// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a8530 Obj12a8530::Function12a8530
// CI hash: 0x12a8530 ?Function12a8530@Obj12a8530@@SA?AVHolder12a8530@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12a8530.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12a8530 Obj12a8530::Function12a8530(Obj12a8530&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a8530));
    return Holder12a8530(new (memory) Obj12a8530(static_cast<Obj12a8530&&>(a_source)), &Release12a8530);
}
