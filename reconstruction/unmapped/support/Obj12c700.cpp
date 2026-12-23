// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12c700 Obj12c700::operator+=
// CI hash: 0x12c700 ??YObj12c700@@QEAAAEAV0@AEBV0@@Z
// Adapted bodies: none.
#include "Obj12c700.h"

// Adds two values to two values. guess: they are passed on by value, through a member that adds them.
Obj12c700& Obj12c700::operator+=(const Obj12c700& a_other)
{
    Add(a_other.unk00, a_other.unk04);
    return *this;
}
