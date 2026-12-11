// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c8010 Obj12c8010::Function12c8010
// CI hash: 0x12c8010 ?Function12c8010@Obj12c8010@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12c8010.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12c8010* Obj12c8010::Function12c8010() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12c8010));
    return new (memory) Obj12c8010(*this);
}
