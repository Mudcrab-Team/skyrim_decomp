// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aaac0 Obj12aaac0::Function12aaac0
// CI hash: 0x12aaac0 ?Function12aaac0@Obj12aaac0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12aaac0.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12aaac0* Obj12aaac0::Function12aaac0() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aaac0));
    return new (memory) Obj12aaac0(*this);
}
