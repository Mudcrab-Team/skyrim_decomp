// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129b0b0 Obj129b0b0::Function129b0b0
// CI hash: 0x129b0b0 ?Function129b0b0@Obj129b0b0@@QEAA?AVHolder129b0b0@@XZ
// Adapted bodies: none.
#include "Obj129b0b0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder129b0b0 Obj129b0b0::Function129b0b0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129b0b0));
    return Holder129b0b0(new (memory) Obj129b0b0(static_cast<Obj129b0b0&&>(*this)), &Release129b0b0);
}
