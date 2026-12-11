// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129dcd0 Obj129dcd0::Function129dcd0
// CI hash: 0x129dcd0 ?Function129dcd0@Obj129dcd0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj129dcd0.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj129dcd0* Obj129dcd0::Function129dcd0() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129dcd0));
    return new (memory) Obj129dcd0(*this);
}
