// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched pair 0x1004240 (reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the allocation context helper comes from the shared header it includes.
// 0xf73430 NiBlendColorInterpolator::Functionf73430
#include "NiBlendColorInterpolator_f73430.h"

NiBlendColorInterpolator* NiBlendColorInterpolator::Functionf73430()
{
    AutoMemContext context(0x3F);
    return new NiBlendColorInterpolator;
}
