// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127fb90 Obj127fb90::Function127fb90
// CI hash: 0x127fb90 ?Function127fb90@Obj127fb90@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj127fb90.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj127fb90* Obj127fb90::Function127fb90()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127fb90));
    return new (memory) Obj127fb90(static_cast<Obj127fb90&&>(*this));
}
