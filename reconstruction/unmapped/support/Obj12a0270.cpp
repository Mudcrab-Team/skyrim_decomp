// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a0270 Obj12a0270::Function12a0270
// CI hash: 0x12a0270 ?Function12a0270@Obj12a0270@@SA?AVHolder12a0270@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12a0270.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12a0270 Obj12a0270::Function12a0270(const Obj12a0270& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a0270));
    return Holder12a0270(new (memory) Obj12a0270(a_source), &Release12a0270);
}
