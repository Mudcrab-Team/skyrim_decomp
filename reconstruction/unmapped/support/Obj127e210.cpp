// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127e210 Obj127e210::Function127e210
// CI hash: 0x127e210 ?Function127e210@Obj127e210@@SA?AVHolder127e210@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj127e210.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder127e210 Obj127e210::Function127e210(Obj127e210&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127e210));
    return Holder127e210(new (memory) Obj127e210(static_cast<Obj127e210&&>(a_source)), &Release127e210);
}
