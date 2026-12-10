// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1333bf0 Obj1333bf0::Function1333bf0
// CI hash: 0x1333bf0 ?Function1333bf0@Obj1333bf0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1333bf0.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj1333bf0* Obj1333bf0::Function1333bf0() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1333bf0));
    return new (memory) Obj1333bf0(*this);
}
