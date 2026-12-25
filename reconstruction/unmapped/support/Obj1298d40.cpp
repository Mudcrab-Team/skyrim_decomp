// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1298d40 Obj1298d40::Function1298d40
// CI hash: 0x1298d40 ?Function1298d40@Obj1298d40@@SA?AVHolder1298d40@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj1298d40.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1298d40 Obj1298d40::Function1298d40(const Obj1298d40& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1298d40));
    return Holder1298d40(new (memory) Obj1298d40(a_source), &Release1298d40);
}
