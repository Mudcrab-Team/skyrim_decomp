// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127ecd0 Obj127ecd0::Function127ecd0
// CI hash: 0x127ecd0 ?Function127ecd0@Obj127ecd0@@SA?AVHolder127ecd0@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj127ecd0.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder127ecd0 Obj127ecd0::Function127ecd0(Obj127ecd0&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127ecd0));
    return Holder127ecd0(new (memory) Obj127ecd0(static_cast<Obj127ecd0&&>(a_source)), &Release127ecd0);
}
