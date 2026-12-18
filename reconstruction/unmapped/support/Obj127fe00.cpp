// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127fe00 Obj127fe00::Function127fe00
// CI hash: 0x127fe00 ?Function127fe00@Obj127fe00@@QEAAPEAV1@XZ
// Adapted bodies: none.
#include "Obj127fe00.h"
#include <new>

// Moves this object into a new heap object and returns it.
Obj127fe00* Obj127fe00::Function127fe00()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127fe00));
    return new (memory) Obj127fe00(static_cast<Obj127fe00&&>(*this));
}
