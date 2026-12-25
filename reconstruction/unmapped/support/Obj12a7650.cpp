// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a7650 Obj12a7650::Function12a7650
// CI hash: 0x12a7650 ?Function12a7650@Obj12a7650@@SA?AVHolder12a7650@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12a7650.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12a7650 Obj12a7650::Function12a7650(const Obj12a7650& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a7650));
    return Holder12a7650(new (memory) Obj12a7650(a_source), &Release12a7650);
}
