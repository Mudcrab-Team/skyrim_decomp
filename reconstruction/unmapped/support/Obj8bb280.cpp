// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x823950 (reconstruction/unmapped/support/Obj823950.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x8bb280 Obj8bb280::Function8bb280
// CI hash: 0x8bb280 ?Function8bb280@Obj8bb280@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Obj8bb280.h"

// Hands the pointer on with the argument, then applies the argument to the member.
void Obj8bb280::Function8bb280(void* a_arg)
{
    Handle823950(a_arg, ptr);
    member.Apply(a_arg);
}
