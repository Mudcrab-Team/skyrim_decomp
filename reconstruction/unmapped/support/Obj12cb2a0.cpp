// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cb2a0 Obj12cb2a0::Function12cb2a0
// CI hash: 0x12cb2a0 ?Function12cb2a0@Obj12cb2a0@@QEAA?AVHolder12cb2a0@@XZ
// Adapted bodies: none.
#include "Obj12cb2a0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12cb2a0 Obj12cb2a0::Function12cb2a0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cb2a0));
    return Holder12cb2a0(new (memory) Obj12cb2a0(static_cast<Obj12cb2a0&&>(*this)), &Release12cb2a0);
}
