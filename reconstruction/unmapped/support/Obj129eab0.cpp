// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x129eab0 Obj129eab0::Function129eab0
// CI hash: 0x129eab0 ?Function129eab0@Obj129eab0@@QEBA?AVHolder129eab0@@XZ
// Adapted bodies: none.
#include "Obj129eab0.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder129eab0 Obj129eab0::Clone(const Obj129eab0& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj129eab0));
    return Holder129eab0(new (memory) Obj129eab0(a_source), &Release129eab0);
}

// Copies this object through Clone.
Holder129eab0 Obj129eab0::Function129eab0() const
{
    return Clone(*this);
}
