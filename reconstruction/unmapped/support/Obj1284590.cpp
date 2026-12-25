// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1284590 Obj1284590::Function1284590
// CI hash: 0x1284590 ?Function1284590@Obj1284590@@QEAA?AVHolder1284590@@XZ
// Adapted bodies: none.
#include "Obj1284590.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder1284590 Obj1284590::Function1284590()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1284590));
    return Holder1284590(new (memory) Obj1284590(static_cast<Obj1284590&&>(*this)), &Release1284590);
}
