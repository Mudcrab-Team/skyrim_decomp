// Source exposure: mixed (local pinned-image analysis and community declarations).
// Code origin: reconstructed from local observations with adapted sibling helpers declared in header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext, NiPointer::~NiPointer, NiPointer::operator= (declared in BSPortal_213170.h).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext, NiPointer::~NiPointer, NiPointer::operator=: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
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
