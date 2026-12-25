// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cd540 Obj12cd540::Function12cd540
// CI hash: 0x12cd540 ?Function12cd540@Obj12cd540@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12cd540.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12cd540* Obj12cd540::Function12cd540() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cd540));
    return new (memory) Obj12cd540(*this);
}
