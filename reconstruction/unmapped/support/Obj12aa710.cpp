// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aa710 Obj12aa710::Function12aa710
// CI hash: 0x12aa710 ?Function12aa710@Obj12aa710@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12aa710.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12aa710* Obj12aa710::Function12aa710()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aa710));
    return new (memory) Obj12aa710(static_cast<Obj12aa710&&>(*this));
}
