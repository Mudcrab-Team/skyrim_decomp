// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129da60 Obj129da60::Function129da60
// CI hash: 0x129da60 ?Function129da60@Obj129da60@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj129da60.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj129da60* Obj129da60::Function129da60() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129da60));
    return new (memory) Obj129da60(*this);
}
