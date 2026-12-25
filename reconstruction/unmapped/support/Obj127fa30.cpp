// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127fa30 Obj127fa30::Function127fa30
// CI hash: 0x127fa30 ?Function127fa30@Obj127fa30@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj127fa30.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj127fa30* Obj127fa30::Function127fa30() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127fa30));
    return new (memory) Obj127fa30(*this);
}
