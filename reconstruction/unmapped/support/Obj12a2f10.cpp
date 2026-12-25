// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a2f10 Obj12a2f10::Function12a2f10
// CI hash: 0x12a2f10 ?Function12a2f10@Obj12a2f10@@QEAA?AVHolder12a2f10@@XZ
// Adapted bodies: none.
#include "Obj12a2f10.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12a2f10 Obj12a2f10::Function12a2f10()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a2f10));
    return Holder12a2f10(new (memory) Obj12a2f10(static_cast<Obj12a2f10&&>(*this)), &Release12a2f10);
}
