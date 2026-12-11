// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ab100 Obj12ab100::Function12ab100
// CI hash: 0x12ab100 ?Function12ab100@Obj12ab100@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12ab100.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12ab100* Obj12ab100::Function12ab100()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12ab100));
    return new (memory) Obj12ab100(static_cast<Obj12ab100&&>(*this));
}
