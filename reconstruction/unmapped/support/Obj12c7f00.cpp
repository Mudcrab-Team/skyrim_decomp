// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c7f00 Obj12c7f00::Function12c7f00
// CI hash: 0x12c7f00 ?Function12c7f00@Obj12c7f00@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12c7f00.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12c7f00* Obj12c7f00::Function12c7f00()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12c7f00));
    return new (memory) Obj12c7f00(static_cast<Obj12c7f00&&>(*this));
}
