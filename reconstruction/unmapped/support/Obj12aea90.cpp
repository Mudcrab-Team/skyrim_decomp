// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aea90 Obj12aea90::Function12aea90
// CI hash: 0x12aea90 ?Function12aea90@Obj12aea90@@QEBA?AVHolder12aea90@@XZ
// Adapted bodies: none.
#include "Obj12aea90.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12aea90 Obj12aea90::Clone(const Obj12aea90& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aea90));
    return Holder12aea90(new (memory) Obj12aea90(a_source), &Release12aea90);
}

// Copies this object through Clone.
Holder12aea90 Obj12aea90::Function12aea90() const
{
    return Clone(*this);
}
