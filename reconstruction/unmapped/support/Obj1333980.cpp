// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1333980 Obj1333980::Function1333980
// CI hash: 0x1333980 ?Function1333980@Obj1333980@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1333980.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj1333980* Obj1333980::Function1333980() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1333980));
    return new (memory) Obj1333980(*this);
}
