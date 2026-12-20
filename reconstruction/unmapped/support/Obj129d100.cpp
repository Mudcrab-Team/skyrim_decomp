// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129d100 Obj129d100::Function129d100
// CI hash: 0x129d100 ?Function129d100@Obj129d100@@SA?AVHolder129d100@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj129d100.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder129d100 Obj129d100::Function129d100(Obj129d100&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129d100));
    return Holder129d100(new (memory) Obj129d100(static_cast<Obj129d100&&>(a_source)), &Release129d100);
}
