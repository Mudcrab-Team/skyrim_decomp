// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12ae520 Obj12ae520::Function12ae520
// CI hash: 0x12ae520 ?Function12ae520@Obj12ae520@@QEBA?AVHolder12ae520@@XZ
// Adapted bodies: none.
#include "Obj12ae520.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder12ae520 Obj12ae520::Clone(const Obj12ae520& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12ae520));
    return Holder12ae520(new (memory) Obj12ae520(a_source), &Release12ae520);
}

// Copies this object through Clone.
Holder12ae520 Obj12ae520::Function12ae520() const
{
    return Clone(*this);
}
