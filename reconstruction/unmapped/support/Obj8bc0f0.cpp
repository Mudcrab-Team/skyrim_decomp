// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x870e40 (reconstruction/unmapped/support/Obj870e40.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x8bc0f0 Obj8bc0f0::Function8bc0f0
// CI hash: 0x8bc0f0 ?Function8bc0f0@Obj8bc0f0@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Obj8bc0f0.h"

// Resets the member, then hands the pointer on with the argument.
void Obj8bc0f0::Function8bc0f0(void* a_arg)
{
    member.Reset();
    Handle8bc0f0(a_arg, ptr);
}
