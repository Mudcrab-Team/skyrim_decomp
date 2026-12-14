// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13393b0 Obj13393b0::Function13393b0
// CI hash: 0x13393b0 ?Function13393b0@Obj13393b0@@QEBA?AVHolder13393b0@@XZ
// Adapted bodies: none.
#include "Obj13393b0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder13393b0 Obj13393b0::Clone(const Obj13393b0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13393b0));
    return Holder13393b0(new (memory) Obj13393b0(a_source), &Release13393b0);
}

// Copies this object through Clone.
Holder13393b0 Obj13393b0::Function13393b0() const
{
    return Clone(*this);
}
