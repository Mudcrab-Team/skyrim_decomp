// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ae7c0 Obj12ae7c0::Function12ae7c0
// CI hash: 0x12ae7c0 ?Function12ae7c0@Obj12ae7c0@@QEBA?AVHolder12ae7c0@@XZ
// Adapted bodies: none.
#include "Obj12ae7c0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12ae7c0 Obj12ae7c0::Clone(const Obj12ae7c0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12ae7c0));
    return Holder12ae7c0(new (memory) Obj12ae7c0(a_source), &Release12ae7c0);
}

// Copies this object through Clone.
Holder12ae7c0 Obj12ae7c0::Function12ae7c0() const
{
    return Clone(*this);
}
