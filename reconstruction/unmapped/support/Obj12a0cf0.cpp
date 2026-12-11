// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a0cf0 Obj12a0cf0::Function12a0cf0
// CI hash: 0x12a0cf0 ?Function12a0cf0@Obj12a0cf0@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12a0cf0.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12a0cf0* Obj12a0cf0::Function12a0cf0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a0cf0));
    return new (memory) Obj12a0cf0(static_cast<Obj12a0cf0&&>(*this));
}
