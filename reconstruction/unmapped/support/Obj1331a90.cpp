// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1331a90 Obj1331a90::Function1331a90
// CI hash: 0x1331a90 ?Function1331a90@Obj1331a90@@SA?AVHolder1331a90@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj1331a90.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder1331a90 Obj1331a90::Function1331a90(Obj1331a90&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1331a90));
    return Holder1331a90(new (memory) Obj1331a90(static_cast<Obj1331a90&&>(a_source)), &Release1331a90);
}
