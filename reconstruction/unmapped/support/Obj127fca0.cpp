// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127fca0 Obj127fca0::Function127fca0
// CI hash: 0x127fca0 ?Function127fca0@Obj127fca0@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj127fca0.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj127fca0* Obj127fca0::Function127fca0() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127fca0));
    return new (memory) Obj127fca0(*this);
}
