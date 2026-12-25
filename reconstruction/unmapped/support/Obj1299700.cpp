// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1299700 Obj1299700::Function1299700
// CI hash: 0x1299700 ?Function1299700@Obj1299700@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1299700.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj1299700* Obj1299700::Function1299700() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1299700));
    return new (memory) Obj1299700(*this);
}
