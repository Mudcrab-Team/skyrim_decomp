// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d2d50 Obj12d2d50::Function12d2d50
// CI hash: 0x12d2d50 ?Function12d2d50@Obj12d2d50@@QEBA?AVHolder12d2d50@@XZ
// Adapted bodies: none.
#include "Obj12d2d50.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12d2d50 Obj12d2d50::Clone(const Obj12d2d50& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12d2d50));
    return Holder12d2d50(new (memory) Obj12d2d50(a_source), &Release12d2d50);
}

// Copies this object through Clone.
Holder12d2d50 Obj12d2d50::Function12d2d50() const
{
    return Clone(*this);
}
