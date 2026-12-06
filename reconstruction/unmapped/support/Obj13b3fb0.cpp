// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x130a930 (reconstruction/unmapped/support/Obj130a930.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// SPDX-License-Identifier: CC0-1.0
// 0x13b3fb0 Obj13b3fb0::Function13b3fb0
// CI hash: 0x13b3fb0 ?Function13b3fb0@Obj13b3fb0@@QEAA_NXZ
// Adapted bodies: none.
#include "Obj13b3fb0.h"

// Ready, and nothing pending.
bool Obj13b3fb0::Function13b3fb0()
{
    return IsReady130a930(this) && !pending;
}
