// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0x1402900 (unmapped/support/Obj1402900): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0x14558b0 Obj14558b0::Function14558b0
// CI hash: 0x14558b0 ?Function14558b0@Obj14558b0@@QEAAXPEAUDataA14558b0@@0@Z
#include "Obj14558b0.h"

#include <new>

// guess: constructs an element in place at each address from a_arg1 up to a_arg2; each construction runs the member callee and then the element callee.
void Obj14558b0::Function14558b0(DataA14558b0* a_arg1, DataA14558b0* a_arg2)
{
    for (auto* it = a_arg1; it != a_arg2; ++it)
    {
        new (static_cast<void*>(it)) DataA14558b0;
    }
}
