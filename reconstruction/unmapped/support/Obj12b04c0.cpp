// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b04c0 Obj12b04c0::Function12b04c0
// CI hash: 0x12b04c0 ?Function12b04c0@Obj12b04c0@@QEAA?AVHolder12b04c0@@XZ
// Adapted bodies: none.
#include "Obj12b04c0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12b04c0 Obj12b04c0::Function12b04c0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12b04c0));
    return Holder12b04c0(new (memory) Obj12b04c0(static_cast<Obj12b04c0&&>(*this)), &Release12b04c0);
}
