// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1283810 Obj1283810::Function1283810
// CI hash: 0x1283810 ?Function1283810@Obj1283810@@QEBA?AVHolder1283810@@XZ
// Adapted bodies: none.
#include "Obj1283810.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1283810 Obj1283810::Clone(const Obj1283810& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1283810));
    return Holder1283810(new (memory) Obj1283810(a_source), &Release1283810);
}

// Copies this object through Clone.
Holder1283810 Obj1283810::Function1283810() const
{
    return Clone(*this);
}
