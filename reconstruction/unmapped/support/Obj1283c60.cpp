// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1283c60 Obj1283c60::Function1283c60
// CI hash: 0x1283c60 ?Function1283c60@Obj1283c60@@QEBA?AVHolder1283c60@@XZ
// Adapted bodies: none.
#include "Obj1283c60.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1283c60 Obj1283c60::Clone(const Obj1283c60& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1283c60));
    return Holder1283c60(new (memory) Obj1283c60(a_source), &Release1283c60);
}

// Copies this object through Clone.
Holder1283c60 Obj1283c60::Function1283c60() const
{
    return Clone(*this);
}
