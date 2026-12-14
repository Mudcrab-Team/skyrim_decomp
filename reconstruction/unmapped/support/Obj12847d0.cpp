// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12847d0 Obj12847d0::Function12847d0
// CI hash: 0x12847d0 ?Function12847d0@Obj12847d0@@QEAA?AVHolder12847d0@@XZ
// Adapted bodies: none.
#include "Obj12847d0.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12847d0 Obj12847d0::Function12847d0()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12847d0));
    return Holder12847d0(new (memory) Obj12847d0(static_cast<Obj12847d0&&>(*this)), &Release12847d0);
}
