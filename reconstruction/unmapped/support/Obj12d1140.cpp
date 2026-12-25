// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d1140 Obj12d1140::Function12d1140
// CI hash: 0x12d1140 ?Function12d1140@Obj12d1140@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12d1140.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12d1140* Obj12d1140::Function12d1140() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12d1140));
    return new (memory) Obj12d1140(*this);
}
