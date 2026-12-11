// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a7820 Obj13a7820::Function13a7820
// CI hash: 0x13a7820 ?Function13a7820@Obj13a7820@@QEBAPEAV1@XZ
// Adapted bodies: none.
#include "Obj13a7820.h"
#include <new>

// Copies this object into a new heap object and returns it.
Obj13a7820* Obj13a7820::Function13a7820() const
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj13a7820));
    return new (memory) Obj13a7820(*this);
}
