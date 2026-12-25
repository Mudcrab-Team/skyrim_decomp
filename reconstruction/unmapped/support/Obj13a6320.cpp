// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a6320 Obj13a6320::Function13a6320
// CI hash: 0x13a6320 ?Function13a6320@Obj13a6320@@SA?AVHolder13a6320@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj13a6320.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder13a6320 Obj13a6320::Function13a6320(const Obj13a6320& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13a6320));
    return Holder13a6320(new (memory) Obj13a6320(a_source), &Release13a6320);
}
