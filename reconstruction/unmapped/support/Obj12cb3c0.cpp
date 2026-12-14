// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cb3c0 Obj12cb3c0::Function12cb3c0
// CI hash: 0x12cb3c0 ?Function12cb3c0@Obj12cb3c0@@QEAA?AVHolder12cb3c0@@XZ
// Adapted bodies: none.
#include "Obj12cb3c0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12cb3c0 Obj12cb3c0::Function12cb3c0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cb3c0));
    return Holder12cb3c0(new (memory) Obj12cb3c0(static_cast<Obj12cb3c0&&>(*this)), &Release12cb3c0);
}
