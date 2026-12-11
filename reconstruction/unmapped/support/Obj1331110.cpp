// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1331110 Obj1331110::Function1331110
// CI hash: 0x1331110 ?Function1331110@Obj1331110@@SA?AVHolder1331110@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj1331110.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1331110 Obj1331110::Function1331110(const Obj1331110& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1331110));
    return Holder1331110(new (memory) Obj1331110(a_source), &Release1331110);
}
