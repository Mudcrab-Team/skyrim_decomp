// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a0b90 Obj12a0b90::Function12a0b90
// CI hash: 0x12a0b90 ?Function12a0b90@Obj12a0b90@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12a0b90.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12a0b90* Obj12a0b90::Function12a0b90() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a0b90));
    return new (memory) Obj12a0b90(*this);
}
