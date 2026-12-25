// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aa110 Obj12aa110::Function12aa110
// CI hash: 0x12aa110 ?Function12aa110@Obj12aa110@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12aa110.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12aa110* Obj12aa110::Function12aa110() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aa110));
    return new (memory) Obj12aa110(*this);
}
