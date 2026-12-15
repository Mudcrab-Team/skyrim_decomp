// Source exposure: mixed (the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing; the factory allocation form follows reconstruction/gamebryo/nianimation/BSLagBoneController_1004240.cpp
// SPDX-License-Identifier: CC0-1.0
// 0x1002cd0 BSPSysStripUpdateModifier::Function1002cd0
// CI hash: 0x1002cd0 ?Function1002cd0@BSPSysStripUpdateModifier@@SAPEAV1@XZ
// Adapted bodies: none
#include "BSPSysStripUpdateModifier_1002cd0.h"

#include "../../bscore/AutoMemContext.h"

BSPSysStripUpdateModifier* BSPSysStripUpdateModifier::Function1002cd0()
{
    AutoMemContext context(0x3D);
    return new BSPSysStripUpdateModifier;
}
