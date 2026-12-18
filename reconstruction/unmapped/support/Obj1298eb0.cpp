// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1298eb0 Obj1298eb0::Function1298eb0
// CI hash: 0x1298eb0 ?Function1298eb0@Obj1298eb0@@SA?AVHolder1298eb0@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj1298eb0.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder1298eb0 Obj1298eb0::Function1298eb0(Obj1298eb0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1298eb0));
    return Holder1298eb0(new (memory) Obj1298eb0(static_cast<Obj1298eb0&&>(a_source)), &Release1298eb0);
}
