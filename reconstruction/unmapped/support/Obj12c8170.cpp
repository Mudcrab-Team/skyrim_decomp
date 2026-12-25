// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c8170 Obj12c8170::Function12c8170
// CI hash: 0x12c8170 ?Function12c8170@Obj12c8170@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12c8170.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12c8170* Obj12c8170::Function12c8170()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12c8170));
    return new (memory) Obj12c8170(static_cast<Obj12c8170&&>(*this));
}
