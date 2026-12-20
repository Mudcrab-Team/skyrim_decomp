// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c9c70 Obj12c9c70::Function12c9c70
// CI hash: 0x12c9c70 ?Function12c9c70@Obj12c9c70@@QEBA?AVHolder12c9c70@@XZ
// Adapted bodies: none.
#include "Obj12c9c70.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12c9c70 Obj12c9c70::Clone(const Obj12c9c70& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12c9c70));
    return Holder12c9c70(new (memory) Obj12c9c70(a_source), &Release12c9c70);
}

// Copies this object through Clone.
Holder12c9c70 Obj12c9c70::Function12c9c70() const
{
    return Clone(*this);
}
