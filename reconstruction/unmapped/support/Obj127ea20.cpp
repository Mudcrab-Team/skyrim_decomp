// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127ea20 Obj127ea20::Function127ea20
// CI hash: 0x127ea20 ?Function127ea20@Obj127ea20@@SA?AVHolder127ea20@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj127ea20.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder127ea20 Obj127ea20::Function127ea20(Obj127ea20&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127ea20));
    return Holder127ea20(new (memory) Obj127ea20(static_cast<Obj127ea20&&>(a_source)), &Release127ea20);
}
