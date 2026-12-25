// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d34e0 Obj12d34e0::Function12d34e0
// CI hash: 0x12d34e0 ?Function12d34e0@Obj12d34e0@@QEAA?AVHolder12d34e0@@XZ
// Adapted bodies: none.
#include "Obj12d34e0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12d34e0 Obj12d34e0::Function12d34e0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12d34e0));
    return Holder12d34e0(new (memory) Obj12d34e0(static_cast<Obj12d34e0&&>(*this)), &Release12d34e0);
}
