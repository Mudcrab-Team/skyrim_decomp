// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13313c0 Obj13313c0::Function13313c0
// CI hash: 0x13313c0 ?Function13313c0@Obj13313c0@@SA?AVHolder13313c0@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj13313c0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder13313c0 Obj13313c0::Function13313c0(const Obj13313c0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13313c0));
    return Holder13313c0(new (memory) Obj13313c0(a_source), &Release13313c0);
}
