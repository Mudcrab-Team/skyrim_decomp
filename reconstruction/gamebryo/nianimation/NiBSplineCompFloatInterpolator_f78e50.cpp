// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
// 0xf78e50 NiBSplineCompFloatInterpolator::Functionf78e50
#include "NiBSplineCompFloatInterpolator_f78e50.h"

NiBSplineCompFloatInterpolator* NiBSplineCompFloatInterpolator::Functionf78e50()
{
    AutoMemContext context(0x3F);
    return new NiBSplineCompFloatInterpolator(nullptr, 0xFFFF, nullptr);
}
