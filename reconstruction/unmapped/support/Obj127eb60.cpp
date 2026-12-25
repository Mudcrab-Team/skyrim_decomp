// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127eb60 Obj127eb60::Function127eb60
// CI hash: 0x127eb60 ?Function127eb60@Obj127eb60@@SA?AVHolder127eb60@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj127eb60.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder127eb60 Obj127eb60::Function127eb60(const Obj127eb60& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127eb60));
    return Holder127eb60(new (memory) Obj127eb60(a_source), &Release127eb60);
}
