// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12846b0 Obj12846b0::Function12846b0
// CI hash: 0x12846b0 ?Function12846b0@Obj12846b0@@QEAA?AVHolder12846b0@@XZ
// Adapted bodies: none.
#include "Obj12846b0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12846b0 Obj12846b0::Function12846b0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12846b0));
    return Holder12846b0(new (memory) Obj12846b0(static_cast<Obj12846b0&&>(*this)), &Release12846b0);
}
