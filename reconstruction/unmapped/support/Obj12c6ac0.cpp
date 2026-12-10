// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c6ac0 Obj12c6ac0::Function12c6ac0
// CI hash: 0x12c6ac0 ?Function12c6ac0@Obj12c6ac0@@SA?AVHolder12c6ac0@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12c6ac0.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12c6ac0 Obj12c6ac0::Function12c6ac0(Obj12c6ac0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12c6ac0));
    return Holder12c6ac0(new (memory) Obj12c6ac0(static_cast<Obj12c6ac0&&>(a_source)), &Release12c6ac0);
}
