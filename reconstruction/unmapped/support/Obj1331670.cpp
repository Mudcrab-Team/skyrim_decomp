// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1331670 Obj1331670::Function1331670
// CI hash: 0x1331670 ?Function1331670@Obj1331670@@SA?AVHolder1331670@@AEBV1@@Z
// Adapted bodies: none.
#include "Obj1331670.h"
#include <new>

// Copies the source into a new heap object and returns it with the function that frees it.
Holder1331670 Obj1331670::Function1331670(const Obj1331670& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj1331670));
    return Holder1331670(new (memory) Obj1331670(a_source), &Release1331670);
}
