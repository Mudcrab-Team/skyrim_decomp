// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12802e0 Obj12802e0::Function12802e0
// CI hash: 0x12802e0 ?Function12802e0@Obj12802e0@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12802e0.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12802e0* Obj12802e0::Function12802e0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12802e0));
    return new (memory) Obj12802e0(static_cast<Obj12802e0&&>(*this));
}
