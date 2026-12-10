// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d3600 Obj12d3600::Function12d3600
// CI hash: 0x12d3600 ?Function12d3600@Obj12d3600@@QEAA?AVHolder12d3600@@XZ
// Adapted bodies: none.
#include "Obj12d3600.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12d3600 Obj12d3600::Function12d3600()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12d3600));
    return Holder12d3600(new (memory) Obj12d3600(static_cast<Obj12d3600&&>(*this)), &Release12d3600);
}
