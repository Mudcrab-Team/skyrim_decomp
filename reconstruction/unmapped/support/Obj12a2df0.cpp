// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a2df0 Obj12a2df0::Function12a2df0
// CI hash: 0x12a2df0 ?Function12a2df0@Obj12a2df0@@QEAA?AVHolder12a2df0@@XZ
// Adapted bodies: none.
#include "Obj12a2df0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12a2df0 Obj12a2df0::Function12a2df0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a2df0));
    return Holder12a2df0(new (memory) Obj12a2df0(static_cast<Obj12a2df0&&>(*this)), &Release12a2df0);
}
