// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aad30 Obj12aad30::Function12aad30
// CI hash: 0x12aad30 ?Function12aad30@Obj12aad30@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12aad30.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12aad30* Obj12aad30::Function12aad30() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aad30));
    return new (memory) Obj12aad30(*this);
}
