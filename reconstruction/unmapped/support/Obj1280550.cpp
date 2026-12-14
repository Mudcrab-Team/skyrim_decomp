// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1280550 Obj1280550::Function1280550
// CI hash: 0x1280550 ?Function1280550@Obj1280550@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1280550.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj1280550* Obj1280550::Function1280550()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1280550));
    return new (memory) Obj1280550(static_cast<Obj1280550&&>(*this));
}
