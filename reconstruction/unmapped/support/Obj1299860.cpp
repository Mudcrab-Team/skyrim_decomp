// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1299860 Obj1299860::Function1299860
// CI hash: 0x1299860 ?Function1299860@Obj1299860@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj1299860.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj1299860* Obj1299860::Function1299860()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1299860));
    return new (memory) Obj1299860(static_cast<Obj1299860&&>(*this));
}
