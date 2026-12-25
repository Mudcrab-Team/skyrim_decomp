// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1331920 Obj1331920::Function1331920
// CI hash: 0x1331920 ?Function1331920@Obj1331920@@SA?AVHolder1331920@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj1331920.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1331920 Obj1331920::Function1331920(const Obj1331920& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1331920));
    return Holder1331920(new (memory) Obj1331920(a_source), &Release1331920);
}
