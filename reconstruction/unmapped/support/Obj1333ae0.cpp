// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1333ae0 Obj1333ae0::Function1333ae0
// CI hash: 0x1333ae0 ?Function1333ae0@Obj1333ae0@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1333ae0.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj1333ae0* Obj1333ae0::Function1333ae0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1333ae0));
    return new (memory) Obj1333ae0(static_cast<Obj1333ae0&&>(*this));
}
