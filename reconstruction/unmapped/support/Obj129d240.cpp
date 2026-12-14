// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129d240 Obj129d240::Function129d240
// CI hash: 0x129d240 ?Function129d240@Obj129d240@@SA?AVHolder129d240@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj129d240.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder129d240 Obj129d240::Function129d240(const Obj129d240& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129d240));
    return Holder129d240(new (memory) Obj129d240(a_source), &Release129d240);
}
