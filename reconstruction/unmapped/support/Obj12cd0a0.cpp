// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cd0a0 Obj12cd0a0::Function12cd0a0
// CI hash: 0x12cd0a0 ?Function12cd0a0@Obj12cd0a0@@SA?AVHolder12cd0a0@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12cd0a0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12cd0a0 Obj12cd0a0::Function12cd0a0(const Obj12cd0a0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cd0a0));
    return Holder12cd0a0(new (memory) Obj12cd0a0(a_source), &Release12cd0a0);
}
