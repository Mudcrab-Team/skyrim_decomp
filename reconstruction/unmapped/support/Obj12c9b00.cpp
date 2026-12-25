// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c9b00 Obj12c9b00::Function12c9b00
// CI hash: 0x12c9b00 ?Function12c9b00@Obj12c9b00@@QEBA?AVHolder12c9b00@@XZ
// Adapted bodies: none.
#include "Obj12c9b00.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12c9b00 Obj12c9b00::Clone(const Obj12c9b00& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12c9b00));
    return Holder12c9b00(new (memory) Obj12c9b00(a_source), &Release12c9b00);
}

// Copies this object through Clone.
Holder12c9b00 Obj12c9b00::Function12c9b00() const
{
    return Clone(*this);
}
