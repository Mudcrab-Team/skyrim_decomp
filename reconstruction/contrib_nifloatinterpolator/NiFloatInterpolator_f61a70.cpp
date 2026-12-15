// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
// 0xf61a70 NiFloatInterpolator::Functionf61a70
#include "NiFloatInterpolator_f61a70.h"

NiFloatInterpolator* NiFloatInterpolator::Functionf61a70()
{
    AutoMemContext context(0x3F);
    return new NiFloatInterpolator;
}
