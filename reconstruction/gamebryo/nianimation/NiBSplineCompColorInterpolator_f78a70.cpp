// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the factory allocation form follows reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp
// SPDX-License-Identifier: CC0-1.0
// 0xf78a70 NiBSplineCompColorInterpolator::Functionf78a70
// CI hash: 0xf78a70 ?Functionf78a70@NiBSplineCompColorInterpolator@@SAPEAV1@XZ
// Adapted bodies: none
#include "NiBSplineCompColorInterpolator_f78a70.h"

#include "../../bscore/AutoMemContext.h"

NiBSplineCompColorInterpolator* NiBSplineCompColorInterpolator::Functionf78a70()
{
    AutoMemContext context(0x3F);
    return new NiBSplineCompColorInterpolator;
}
