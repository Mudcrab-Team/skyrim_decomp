// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129eef0 Obj129eef0::Function129eef0
// CI hash: 0x129eef0 ?Function129eef0@Obj129eef0@@QEAA?AVHolder129eef0@@XZ
// Adapted bodies: none.
#include "Obj129eef0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder129eef0 Obj129eef0::Function129eef0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129eef0));
    return Holder129eef0(new (memory) Obj129eef0(static_cast<Obj129eef0&&>(*this)), &Release129eef0);
}
