// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a8110 Obj12a8110::Function12a8110
// CI hash: 0x12a8110 ?Function12a8110@Obj12a8110@@SA?AVHolder12a8110@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12a8110.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12a8110 Obj12a8110::Function12a8110(const Obj12a8110& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a8110));
    return Holder12a8110(new (memory) Obj12a8110(a_source), &Release12a8110);
}
