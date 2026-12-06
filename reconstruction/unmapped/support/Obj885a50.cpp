// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x870e40 (reconstruction/unmapped/support/Obj870e40.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x885a50 Obj885a50::Function885a50
// CI hash: 0x885a50 ?Function885a50@Obj885a50@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Obj885a50.h"

// Resets the member, then hands the pointer on with the argument.
void Obj885a50::Function885a50(void* a_arg)
{
    member.Reset();
    Handle885a50(a_arg, ptr);
}
