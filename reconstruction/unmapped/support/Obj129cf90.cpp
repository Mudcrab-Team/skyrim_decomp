// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129cf90 Obj129cf90::Function129cf90
// CI hash: 0x129cf90 ?Function129cf90@Obj129cf90@@SA?AVHolder129cf90@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj129cf90.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder129cf90 Obj129cf90::Function129cf90(const Obj129cf90& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129cf90));
    return Holder129cf90(new (memory) Obj129cf90(a_source), &Release129cf90);
}
