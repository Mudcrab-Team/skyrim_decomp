// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1283af0 Obj1283af0::Function1283af0
// CI hash: 0x1283af0 ?Function1283af0@Obj1283af0@@QEBA?AVHolder1283af0@@XZ
// Adapted bodies: none.
#include "Obj1283af0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1283af0 Obj1283af0::Clone(const Obj1283af0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1283af0));
    return Holder1283af0(new (memory) Obj1283af0(a_source), &Release1283af0);
}

// Copies this object through Clone.
Holder1283af0 Obj1283af0::Function1283af0() const
{
    return Clone(*this);
}
