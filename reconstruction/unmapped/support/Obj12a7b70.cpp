// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a7b70 Obj12a7b70::Function12a7b70
// CI hash: 0x12a7b70 ?Function12a7b70@Obj12a7b70@@SA?AVHolder12a7b70@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12a7b70.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12a7b70 Obj12a7b70::Function12a7b70(const Obj12a7b70& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a7b70));
    return Holder12a7b70(new (memory) Obj12a7b70(a_source), &Release12a7b70);
}
