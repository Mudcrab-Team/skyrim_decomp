// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a2870 Obj12a2870::Function12a2870
// CI hash: 0x12a2870 ?Function12a2870@Obj12a2870@@QEBA?AVHolder12a2870@@XZ
// Adapted bodies: none.
#include "Obj12a2870.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12a2870 Obj12a2870::Clone(const Obj12a2870& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12a2870));
    return Holder12a2870(new (memory) Obj12a2870(a_source), &Release12a2870);
}

// Copies this object through Clone.
Holder12a2870 Obj12a2870::Function12a2870() const
{
    return Clone(*this);
}
