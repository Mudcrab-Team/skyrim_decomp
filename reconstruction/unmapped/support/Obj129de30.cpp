// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129de30 Obj129de30::Function129de30
// CI hash: 0x129de30 ?Function129de30@Obj129de30@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj129de30.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj129de30* Obj129de30::Function129de30()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129de30));
    return new (memory) Obj129de30(static_cast<Obj129de30&&>(*this));
}
