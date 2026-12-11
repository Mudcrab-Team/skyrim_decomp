// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a0130 Obj12a0130::Function12a0130
// CI hash: 0x12a0130 ?Function12a0130@Obj12a0130@@SA?AVHolder12a0130@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12a0130.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12a0130 Obj12a0130::Function12a0130(Obj12a0130&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a0130));
    return Holder12a0130(new (memory) Obj12a0130(static_cast<Obj12a0130&&>(a_source)), &Release12a0130);
}
