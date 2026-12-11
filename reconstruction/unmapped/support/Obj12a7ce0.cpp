// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a7ce0 Obj12a7ce0::Function12a7ce0
// CI hash: 0x12a7ce0 ?Function12a7ce0@Obj12a7ce0@@SA?AVHolder12a7ce0@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12a7ce0.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12a7ce0 Obj12a7ce0::Function12a7ce0(Obj12a7ce0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a7ce0));
    return Holder12a7ce0(new (memory) Obj12a7ce0(static_cast<Obj12a7ce0&&>(a_source)), &Release12a7ce0);
}
