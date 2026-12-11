// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1280180 Obj1280180::Function1280180
// CI hash: 0x1280180 ?Function1280180@Obj1280180@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1280180.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj1280180* Obj1280180::Function1280180() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1280180));
    return new (memory) Obj1280180(*this);
}
