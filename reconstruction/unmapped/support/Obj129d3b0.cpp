// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129d3b0 Obj129d3b0::Function129d3b0
// CI hash: 0x129d3b0 ?Function129d3b0@Obj129d3b0@@SA?AVHolder129d3b0@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj129d3b0.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder129d3b0 Obj129d3b0::Function129d3b0(Obj129d3b0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129d3b0));
    return Holder129d3b0(new (memory) Obj129d3b0(static_cast<Obj129d3b0&&>(a_source)), &Release129d3b0);
}
