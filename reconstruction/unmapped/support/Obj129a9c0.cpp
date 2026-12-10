// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129a9c0 Obj129a9c0::Function129a9c0
// CI hash: 0x129a9c0 ?Function129a9c0@Obj129a9c0@@QEBA?AVHolder129a9c0@@XZ
// Adapted bodies: none.
#include "Obj129a9c0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder129a9c0 Obj129a9c0::Clone(const Obj129a9c0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129a9c0));
    return Holder129a9c0(new (memory) Obj129a9c0(a_source), &Release129a9c0);
}

// Copies this object through Clone.
Holder129a9c0 Obj129a9c0::Function129a9c0() const
{
    return Clone(*this);
}
