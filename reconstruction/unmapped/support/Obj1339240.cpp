// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1339240 Obj1339240::Function1339240
// CI hash: 0x1339240 ?Function1339240@Obj1339240@@QEBA?AVHolder1339240@@XZ
// Adapted bodies: none.
#include "Obj1339240.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1339240 Obj1339240::Clone(const Obj1339240& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1339240));
    return Holder1339240(new (memory) Obj1339240(a_source), &Release1339240);
}

// Copies this object through Clone.
Holder1339240 Obj1339240::Function1339240() const
{
    return Clone(*this);
}
