// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1331280 Obj1331280::Function1331280
// CI hash: 0x1331280 ?Function1331280@Obj1331280@@SA?AVHolder1331280@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj1331280.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder1331280 Obj1331280::Function1331280(Obj1331280&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1331280));
    return Holder1331280(new (memory) Obj1331280(static_cast<Obj1331280&&>(a_source)), &Release1331280);
}
