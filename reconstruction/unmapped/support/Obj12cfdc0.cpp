// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cfdc0 Obj12cfdc0::Function12cfdc0
// CI hash: 0x12cfdc0 ?Function12cfdc0@Obj12cfdc0@@SA?AVHolder12cfdc0@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12cfdc0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12cfdc0 Obj12cfdc0::Function12cfdc0(const Obj12cfdc0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cfdc0));
    return Holder12cfdc0(new (memory) Obj12cfdc0(a_source), &Release12cfdc0);
}
