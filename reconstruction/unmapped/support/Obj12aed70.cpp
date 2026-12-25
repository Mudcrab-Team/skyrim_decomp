// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aed70 Obj12aed70::Function12aed70
// CI hash: 0x12aed70 ?Function12aed70@Obj12aed70@@QEBA?AVHolder12aed70@@XZ
// Adapted bodies: none.
#include "Obj12aed70.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12aed70 Obj12aed70::Clone(const Obj12aed70& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aed70));
    return Holder12aed70(new (memory) Obj12aed70(a_source), &Release12aed70);
}

// Copies this object through Clone.
Holder12aed70 Obj12aed70::Function12aed70() const
{
    return Clone(*this);
}
