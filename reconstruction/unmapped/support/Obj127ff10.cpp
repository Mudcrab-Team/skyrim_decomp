// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127ff10 Obj127ff10::Function127ff10
// CI hash: 0x127ff10 ?Function127ff10@Obj127ff10@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj127ff10.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj127ff10* Obj127ff10::Function127ff10() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127ff10));
    return new (memory) Obj127ff10(*this);
}
