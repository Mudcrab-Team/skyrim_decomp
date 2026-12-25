// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1333e60 Obj1333e60::Function1333e60
// CI hash: 0x1333e60 ?Function1333e60@Obj1333e60@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1333e60.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj1333e60* Obj1333e60::Function1333e60() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1333e60));
    return new (memory) Obj1333e60(*this);
}
