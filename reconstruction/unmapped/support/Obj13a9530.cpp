// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a9530 Obj13a9530::Function13a9530
// CI hash: 0x13a9530 ?Function13a9530@Obj13a9530@@QEBA?AVHolder13a9530@@XZ
// Adapted bodies: none.
#include "Obj13a9530.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder13a9530 Obj13a9530::Clone(const Obj13a9530& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13a9530));
    return Holder13a9530(new (memory) Obj13a9530(a_source), &Release13a9530);
}

// Copies this object through Clone.
Holder13a9530 Obj13a9530::Function13a9530() const
{
    return Clone(*this);
}
