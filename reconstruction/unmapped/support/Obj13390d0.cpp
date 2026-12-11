// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13390d0 Obj13390d0::Function13390d0
// CI hash: 0x13390d0 ?Function13390d0@Obj13390d0@@QEBA?AVHolder13390d0@@XZ
// Adapted bodies: none.
#include "Obj13390d0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder13390d0 Obj13390d0::Clone(const Obj13390d0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13390d0));
    return Holder13390d0(new (memory) Obj13390d0(a_source), &Release13390d0);
}

// Copies this object through Clone.
Holder13390d0 Obj13390d0::Function13390d0() const
{
    return Clone(*this);
}
