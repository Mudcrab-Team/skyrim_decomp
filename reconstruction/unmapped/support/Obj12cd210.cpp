// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cd210 Obj12cd210::Function12cd210
// CI hash: 0x12cd210 ?Function12cd210@Obj12cd210@@SA?AVHolder12cd210@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12cd210.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12cd210 Obj12cd210::Function12cd210(Obj12cd210&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cd210));
    return Holder12cd210(new (memory) Obj12cd210(static_cast<Obj12cd210&&>(a_source)), &Release12cd210);
}
