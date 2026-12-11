// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12d1030 Obj12d1030::Function12d1030
// CI hash: 0x12d1030 ?Function12d1030@Obj12d1030@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12d1030.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12d1030* Obj12d1030::Function12d1030()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12d1030));
    return new (memory) Obj12d1030(static_cast<Obj12d1030&&>(*this));
}
