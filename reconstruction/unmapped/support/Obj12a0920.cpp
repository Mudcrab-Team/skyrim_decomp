// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a0920 Obj12a0920::Function12a0920
// CI hash: 0x12a0920 ?Function12a0920@Obj12a0920@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12a0920.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj12a0920* Obj12a0920::Function12a0920() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a0920));
    return new (memory) Obj12a0920(*this);
}
