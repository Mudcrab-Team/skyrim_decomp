// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a29e0 Obj12a29e0::Function12a29e0
// CI hash: 0x12a29e0 ?Function12a29e0@Obj12a29e0@@QEBA?AVHolder12a29e0@@XZ
// Adapted bodies: none.
#include "Obj12a29e0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12a29e0 Obj12a29e0::Clone(const Obj12a29e0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a29e0));
    return Holder12a29e0(new (memory) Obj12a29e0(a_source), &Release12a29e0);
}

// Copies this object through Clone.
Holder12a29e0 Obj12a29e0::Function12a29e0() const
{
    return Clone(*this);
}
