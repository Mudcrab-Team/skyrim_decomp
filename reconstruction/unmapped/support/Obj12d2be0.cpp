// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d2be0 Obj12d2be0::Function12d2be0
// CI hash: 0x12d2be0 ?Function12d2be0@Obj12d2be0@@QEBA?AVHolder12d2be0@@XZ
// Adapted bodies: none.
#include "Obj12d2be0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12d2be0 Obj12d2be0::Clone(const Obj12d2be0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12d2be0));
    return Holder12d2be0(new (memory) Obj12d2be0(a_source), &Release12d2be0);
}

// Copies this object through Clone.
Holder12d2be0 Obj12d2be0::Function12d2be0() const
{
    return Clone(*this);
}
