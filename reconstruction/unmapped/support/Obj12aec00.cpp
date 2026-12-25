// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12aec00 Obj12aec00::Function12aec00
// CI hash: 0x12aec00 ?Function12aec00@Obj12aec00@@QEBA?AVHolder12aec00@@XZ
// Adapted bodies: none.
#include "Obj12aec00.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12aec00 Obj12aec00::Clone(const Obj12aec00& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12aec00));
    return Holder12aec00(new (memory) Obj12aec00(a_source), &Release12aec00);
}

// Copies this object through Clone.
Holder12aec00 Obj12aec00::Function12aec00() const
{
    return Clone(*this);
}
