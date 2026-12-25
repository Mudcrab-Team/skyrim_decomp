// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129ffc0 Obj129ffc0::Function129ffc0
// CI hash: 0x129ffc0 ?Function129ffc0@Obj129ffc0@@SA?AVHolder129ffc0@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj129ffc0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder129ffc0 Obj129ffc0::Function129ffc0(const Obj129ffc0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129ffc0));
    return Holder129ffc0(new (memory) Obj129ffc0(a_source), &Release129ffc0);
}
