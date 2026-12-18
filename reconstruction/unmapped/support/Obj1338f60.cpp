// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1338f60 Obj1338f60::Function1338f60
// CI hash: 0x1338f60 ?Function1338f60@Obj1338f60@@QEBA?AVHolder1338f60@@XZ
// Adapted bodies: none.
#include "Obj1338f60.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1338f60 Obj1338f60::Clone(const Obj1338f60& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1338f60));
    return Holder1338f60(new (memory) Obj1338f60(a_source), &Release1338f60);
}

// Copies this object through Clone.
Holder1338f60 Obj1338f60::Function1338f60() const
{
    return Clone(*this);
}
