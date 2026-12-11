// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127e0a0 Obj127e0a0::Function127e0a0
// CI hash: 0x127e0a0 ?Function127e0a0@Obj127e0a0@@SA?AVHolder127e0a0@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj127e0a0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder127e0a0 Obj127e0a0::Function127e0a0(const Obj127e0a0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127e0a0));
    return Holder127e0a0(new (memory) Obj127e0a0(a_source), &Release127e0a0);
}
