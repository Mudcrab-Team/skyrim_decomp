// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: original reconstruction from local observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoMemContext and NiPointer methods declared in BSPortal_213170.h.
// 0x213170 BSPortal::Create
// CI hash: 0x213170 ?Create@BSPortal@@SAPEAV1@PEBUBGSPrimitive@@@Z
// Cookbook: 0x213170 29
#include "BSPortal_213170.h"

// Allocates and constructs a BSPortal sized from the primitive's X and Z bounds.
BSPortal* BSPortal::Create(const BGSPrimitive* a_primitive)
{
    AutoMemContext memContext(31);
    return new BSPortal(a_primitive->bounds.x, a_primitive->bounds.z);
}
