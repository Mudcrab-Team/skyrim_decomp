// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c66a0 Obj12c66a0::Function12c66a0
// CI hash: 0x12c66a0 ?Function12c66a0@Obj12c66a0@@SA?AVHolder12c66a0@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12c66a0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12c66a0 Obj12c66a0::Function12c66a0(const Obj12c66a0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12c66a0));
    return Holder12c66a0(new (memory) Obj12c66a0(a_source), &Release12c66a0);
}
