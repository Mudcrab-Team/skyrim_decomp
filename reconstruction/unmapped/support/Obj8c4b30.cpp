// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x870e40 (reconstruction/unmapped/support/Obj870e40.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x8c4b30 Obj8c4b30::Function8c4b30
// CI hash: 0x8c4b30 ?Function8c4b30@Obj8c4b30@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Obj8c4b30.h"

// Resets the member, then hands the pointer on with the argument.
void Obj8c4b30::Function8c4b30(void* a_arg)
{
    member.Reset();
    Handle8c4b30(a_arg, ptr);
}
