// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x138ac90 Obj138ac90::Function138ac90
// CI hash: 0x138ac90 ?Function138ac90@Obj138ac90@@SA?AVHolder138ac90@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj138ac90.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder138ac90 Obj138ac90::Function138ac90(const Obj138ac90& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj138ac90));
    return Holder138ac90(new (memory) Obj138ac90(a_source), &Release138ac90);
}
