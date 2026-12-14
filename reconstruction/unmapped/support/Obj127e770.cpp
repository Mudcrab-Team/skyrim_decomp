// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127e770 Obj127e770::Function127e770
// CI hash: 0x127e770 ?Function127e770@Obj127e770@@SA?AVHolder127e770@@$$QEAV1@@Z
// Adapted bodies: none.
#include "Obj127e770.h"
#include <new>

// Moves the source into a new heap object and returns it with the function that frees it.
Holder127e770 Obj127e770::Function127e770(Obj127e770&& a_source)
{
    void* memory = g_allocator3356368.acquire(sizeof(Obj127e770));
    return Holder127e770(new (memory) Obj127e770(static_cast<Obj127e770&&>(a_source)), &Release127e770);
}
