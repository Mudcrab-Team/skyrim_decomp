// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1280070 Obj1280070::Function1280070
// CI hash: 0x1280070 ?Function1280070@Obj1280070@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1280070.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj1280070* Obj1280070::Function1280070()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1280070));
    return new (memory) Obj1280070(static_cast<Obj1280070&&>(*this));
}
