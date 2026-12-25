// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aa270 Obj12aa270::Function12aa270
// CI hash: 0x12aa270 ?Function12aa270@Obj12aa270@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj12aa270.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj12aa270* Obj12aa270::Function12aa270()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aa270));
    return new (memory) Obj12aa270(static_cast<Obj12aa270&&>(*this));
}
