// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12836a0 Obj12836a0::Function12836a0
// CI hash: 0x12836a0 ?Function12836a0@Obj12836a0@@QEBA?AVHolder12836a0@@XZ
// Adapted bodies: none.
#include "Obj12836a0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12836a0 Obj12836a0::Clone(const Obj12836a0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12836a0));
    return Holder12836a0(new (memory) Obj12836a0(a_source), &Release12836a0);
}

// Copies this object through Clone.
Holder12836a0 Obj12836a0::Function12836a0() const
{
    return Clone(*this);
}
