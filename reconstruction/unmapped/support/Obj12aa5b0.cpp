// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aa5b0 Obj12aa5b0::Function12aa5b0
// CI hash: 0x12aa5b0 ?Function12aa5b0@Obj12aa5b0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12aa5b0.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12aa5b0* Obj12aa5b0::Function12aa5b0() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aa5b0));
    return new (memory) Obj12aa5b0(*this);
}
