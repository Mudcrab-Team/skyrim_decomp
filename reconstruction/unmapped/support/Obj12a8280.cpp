// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a8280 Obj12a8280::Function12a8280
// CI hash: 0x12a8280 ?Function12a8280@Obj12a8280@@SA?AVHolder12a8280@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12a8280.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12a8280 Obj12a8280::Function12a8280(Obj12a8280&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a8280));
    return Holder12a8280(new (memory) Obj12a8280(static_cast<Obj12a8280&&>(a_source)), &Release12a8280);
}
