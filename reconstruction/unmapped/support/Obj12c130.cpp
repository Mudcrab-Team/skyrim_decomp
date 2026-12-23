// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c130 Obj12c130::Obj12c130
// CI hash: 0x12c130 ??0Obj12c130@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "Obj12c130.h"

// Copies both values. guess: they are passed on by value, through the constructor that takes them.
Obj12c130::Obj12c130(const Obj12c130& a_other) :
    Obj12c130(a_other.unk00, a_other.unk04)
{
}
