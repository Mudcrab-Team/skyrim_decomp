// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12b0280 Obj12b0280::Function12b0280
// CI hash: 0x12b0280 ?Function12b0280@Obj12b0280@@QEAA?AVHolder12b0280@@XZ
// Adapted bodies: none.
#include "Obj12b0280.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12b0280 Obj12b0280::Function12b0280()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12b0280));
    return Holder12b0280(new (memory) Obj12b0280(static_cast<Obj12b0280&&>(*this)), &Release12b0280);
}
