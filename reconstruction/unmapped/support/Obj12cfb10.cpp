// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12cfb10 Obj12cfb10::Function12cfb10
// CI hash: 0x12cfb10 ?Function12cfb10@Obj12cfb10@@SA?AVHolder12cfb10@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj12cfb10.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12cfb10 Obj12cfb10::Function12cfb10(const Obj12cfb10& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12cfb10));
    return Holder12cfb10(new (memory) Obj12cfb10(a_source), &Release12cfb10);
}
