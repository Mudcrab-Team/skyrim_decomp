// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ce150 Obj12ce150::Function12ce150
// CI hash: 0x12ce150 ?Function12ce150@Obj12ce150@@QEBA?AVHolder12ce150@@XZ
// Adapted bodies: none.
#include "Obj12ce150.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12ce150 Obj12ce150::Clone(const Obj12ce150& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12ce150));
    return Holder12ce150(new (memory) Obj12ce150(a_source), &Release12ce150);
}

// Copies this object through Clone.
Holder12ce150 Obj12ce150::Function12ce150() const
{
    return Clone(*this);
}
