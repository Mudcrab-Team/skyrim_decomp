// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c1a0 Obj12c1a0::Function12c1a0
// CI hash: 0x12c1a0 ?Function12c1a0@Obj12c1a0@@QEAAXAEBV1@@Z
// Adapted bodies: none.
#include "Obj12c1a0.h"

// Copies both values. guess: they are passed on by value, through a setter.
void Obj12c1a0::Function12c1a0(const Obj12c1a0& a_other)
{
    Set(a_other.unk00, a_other.unk04);
}
