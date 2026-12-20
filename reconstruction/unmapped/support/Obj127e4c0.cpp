// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127e4c0 Obj127e4c0::Function127e4c0
// CI hash: 0x127e4c0 ?Function127e4c0@Obj127e4c0@@SA?AVHolder127e4c0@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj127e4c0.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder127e4c0 Obj127e4c0::Function127e4c0(Obj127e4c0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127e4c0));
    return Holder127e4c0(new (memory) Obj127e4c0(static_cast<Obj127e4c0&&>(a_source)), &Release127e4c0);
}
