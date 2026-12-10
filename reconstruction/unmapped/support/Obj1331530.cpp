// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1331530 Obj1331530::Function1331530
// CI hash: 0x1331530 ?Function1331530@Obj1331530@@SA?AVHolder1331530@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj1331530.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder1331530 Obj1331530::Function1331530(Obj1331530&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1331530));
    return Holder1331530(new (memory) Obj1331530(static_cast<Obj1331530&&>(a_source)), &Release1331530);
}
