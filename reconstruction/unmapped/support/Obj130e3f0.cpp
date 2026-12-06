// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x130a930 (reconstruction/unmapped/support/Obj130a930.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x130e3f0 Obj130e3f0::Function130e3f0
// CI hash: 0x130e3f0 ?Function130e3f0@Obj130e3f0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj130e3f0.h"

// Ready, and nothing pending.
bool Obj130e3f0::Function130e3f0()
{
    return IsReady130a930(this) && !pending;
}
