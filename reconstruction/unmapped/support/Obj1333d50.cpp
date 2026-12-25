// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1333d50 Obj1333d50::Function1333d50
// CI hash: 0x1333d50 ?Function1333d50@Obj1333d50@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1333d50.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj1333d50* Obj1333d50::Function1333d50()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1333d50));
    return new (memory) Obj1333d50(static_cast<Obj1333d50&&>(*this));
}
