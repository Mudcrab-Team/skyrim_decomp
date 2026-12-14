// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c6810 Obj12c6810::Function12c6810
// CI hash: 0x12c6810 ?Function12c6810@Obj12c6810@@SA?AVHolder12c6810@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj12c6810.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder12c6810 Obj12c6810::Function12c6810(Obj12c6810&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj12c6810));
    return Holder12c6810(new (memory) Obj12c6810(static_cast<Obj12c6810&&>(a_source)), &Release12c6810);
}
