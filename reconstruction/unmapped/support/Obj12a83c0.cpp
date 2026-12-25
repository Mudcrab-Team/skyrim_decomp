// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a83c0 Obj12a83c0::Function12a83c0
// CI hash: 0x12a83c0 ?Function12a83c0@Obj12a83c0@@SA?AVHolder12a83c0@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12a83c0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12a83c0 Obj12a83c0::Function12a83c0(const Obj12a83c0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a83c0));
    return Holder12a83c0(new (memory) Obj12a83c0(a_source), &Release12a83c0);
}
