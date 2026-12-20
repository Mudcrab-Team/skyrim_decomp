// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aae90 Obj12aae90::Function12aae90
// CI hash: 0x12aae90 ?Function12aae90@Obj12aae90@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12aae90.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12aae90* Obj12aae90::Function12aae90()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aae90));
    return new (memory) Obj12aae90(static_cast<Obj12aae90&&>(*this));
}
