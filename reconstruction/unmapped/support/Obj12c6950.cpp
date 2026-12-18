// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c6950 Obj12c6950::Function12c6950
// CI hash: 0x12c6950 ?Function12c6950@Obj12c6950@@SA?AVHolder12c6950@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12c6950.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12c6950 Obj12c6950::Function12c6950(const Obj12c6950& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12c6950));
    return Holder12c6950(new (memory) Obj12c6950(a_source), &Release12c6950);
}
