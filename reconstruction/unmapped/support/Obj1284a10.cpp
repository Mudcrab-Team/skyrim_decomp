// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1284a10 Obj1284a10::Function1284a10
// CI hash: 0x1284a10 ?Function1284a10@Obj1284a10@@QEAA?AVHolder1284a10@@XZ
// Adapted bodies: none.
#include "Obj1284a10.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder1284a10 Obj1284a10::Function1284a10()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1284a10));
    return Holder1284a10(new (memory) Obj1284a10(static_cast<Obj1284a10&&>(*this)), &Release1284a10);
}
