// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aafa0 Obj12aafa0::Function12aafa0
// CI hash: 0x12aafa0 ?Function12aafa0@Obj12aafa0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12aafa0.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12aafa0* Obj12aafa0::Function12aafa0() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aafa0));
    return new (memory) Obj12aafa0(*this);
}
