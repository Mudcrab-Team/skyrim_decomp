// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1333710 Obj1333710::Function1333710
// CI hash: 0x1333710 ?Function1333710@Obj1333710@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1333710.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj1333710* Obj1333710::Function1333710() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1333710));
    return new (memory) Obj1333710(*this);
}
