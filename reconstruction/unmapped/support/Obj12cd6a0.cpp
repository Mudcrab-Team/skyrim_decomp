// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cd6a0 Obj12cd6a0::Function12cd6a0
// CI hash: 0x12cd6a0 ?Function12cd6a0@Obj12cd6a0@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12cd6a0.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12cd6a0* Obj12cd6a0::Function12cd6a0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cd6a0));
    return new (memory) Obj12cd6a0(static_cast<Obj12cd6a0&&>(*this));
}
