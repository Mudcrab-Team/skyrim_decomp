// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127e8b0 Obj127e8b0::Function127e8b0
// CI hash: 0x127e8b0 ?Function127e8b0@Obj127e8b0@@SA?AVHolder127e8b0@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj127e8b0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder127e8b0 Obj127e8b0::Function127e8b0(const Obj127e8b0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127e8b0));
    return Holder127e8b0(new (memory) Obj127e8b0(a_source), &Release127e8b0);
}
