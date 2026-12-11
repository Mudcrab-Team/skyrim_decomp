// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1283980 Obj1283980::Function1283980
// CI hash: 0x1283980 ?Function1283980@Obj1283980@@QEBA?AVHolder1283980@@XZ
// Adapted bodies: none.
#include "Obj1283980.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1283980 Obj1283980::Clone(const Obj1283980& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1283980));
    return Holder1283980(new (memory) Obj1283980(a_source), &Release1283980);
}

// Copies this object through Clone.
Holder1283980 Obj1283980::Function1283980() const
{
    return Clone(*this);
}
