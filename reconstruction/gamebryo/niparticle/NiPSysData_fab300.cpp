// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0xf14ca0 (reconstruction/gamebryo/niparticle/NiPSysData_f14ca0.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: CC0-1.0
// 0xfab300 NiPSysData::Functionfab300
// CI hash: 0xfab300 ?Functionfab300@NiPSysData@@QEAAXPEAX@Z
// Adapted bodies: none
#include "NiPSysData_fab300.h"

void NiPSysData::Functionfab300(void* newBuffer)
{
    void* previous = buffer90;
    ReleaseBlockToPool(previous);
    buffer90 = newBuffer;
}
