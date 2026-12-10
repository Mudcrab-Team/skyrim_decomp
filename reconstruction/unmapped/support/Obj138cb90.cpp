// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138cb90 Obj138cb90::Function138cb90
// CI hash: 0x138cb90 ?Function138cb90@Obj138cb90@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj138cb90.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj138cb90* Obj138cb90::Function138cb90() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj138cb90));
    return new (memory) Obj138cb90(*this);
}
