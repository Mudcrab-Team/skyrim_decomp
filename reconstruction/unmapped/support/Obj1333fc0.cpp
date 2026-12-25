// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1333fc0 Obj1333fc0::Function1333fc0
// CI hash: 0x1333fc0 ?Function1333fc0@Obj1333fc0@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1333fc0.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj1333fc0* Obj1333fc0::Function1333fc0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1333fc0));
    return new (memory) Obj1333fc0(static_cast<Obj1333fc0&&>(*this));
}
