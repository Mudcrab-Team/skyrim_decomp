// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1393e50 Obj1393e50::Function1393e50
// CI hash: 0x1393e50 ?Function1393e50@Obj1393e50@@QEBA?AVHolder1393e50@@XZ
// Adapted bodies: none.
#include "Obj1393e50.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1393e50 Obj1393e50::Clone(const Obj1393e50& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1393e50));
    return Holder1393e50(new (memory) Obj1393e50(a_source), &Release1393e50);
}

// Copies this object through Clone.
Holder1393e50 Obj1393e50::Function1393e50() const
{
    return Clone(*this);
}
