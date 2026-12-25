// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cff30 Obj12cff30::Function12cff30
// CI hash: 0x12cff30 ?Function12cff30@Obj12cff30@@SA?AVHolder12cff30@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12cff30.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12cff30 Obj12cff30::Function12cff30(Obj12cff30&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cff30));
    return Holder12cff30(new (memory) Obj12cff30(static_cast<Obj12cff30&&>(a_source)), &Release12cff30);
}
