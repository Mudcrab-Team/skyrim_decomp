// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ce600 Obj12ce600::Function12ce600
// CI hash: 0x12ce600 ?Function12ce600@Obj12ce600@@QEAA?AVHolder12ce600@@XZ
// Adapted bodies: none.
#include "Obj12ce600.h"
#include <new>

// Moves this object into a new heap object and returns it with the function that frees it.
Holder12ce600 Obj12ce600::Function12ce600()
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12ce600));
    return Holder12ce600(new (memory) Obj12ce600(static_cast<Obj12ce600&&>(*this)), &Release12ce600);
}
