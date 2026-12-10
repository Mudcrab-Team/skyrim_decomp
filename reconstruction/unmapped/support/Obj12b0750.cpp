// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b0750 Obj12b0750::Function12b0750
// CI hash: 0x12b0750 ?Function12b0750@Obj12b0750@@QEAA?AVHolder12b0750@@XZ
// Adapted bodies: none.
#include "Obj12b0750.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12b0750 Obj12b0750::Function12b0750()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12b0750));
    return Holder12b0750(new (memory) Obj12b0750(static_cast<Obj12b0750&&>(*this)), &Release12b0750);
}
