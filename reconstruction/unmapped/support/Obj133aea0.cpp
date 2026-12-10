// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x133aea0 Obj133aea0::Function133aea0
// CI hash: 0x133aea0 ?Function133aea0@Obj133aea0@@QEAA?AVHolder133aea0@@XZ
// Adapted bodies: none.
#include "Obj133aea0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder133aea0 Obj133aea0::Function133aea0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj133aea0));
    return Holder133aea0(new (memory) Obj133aea0(static_cast<Obj133aea0&&>(*this)), &Release133aea0);
}
