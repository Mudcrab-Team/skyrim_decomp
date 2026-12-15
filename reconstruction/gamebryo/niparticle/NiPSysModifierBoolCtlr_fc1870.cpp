// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xfc1870 NiPSysModifierBoolCtlr::CreatePoseInterpolator
// Adapted bodies: none
#include "NiPSysModifierBoolCtlr_fc1870.h"

// A pose interpolator holds the value the controlled particle system has now.
NiInterpolator* NiPSysModifierBoolCtlr::CreatePoseInterpolator(std::uint16_t)
{
    bool poseValue;
    slot62(&poseValue);
    return new NiBoolInterpolator(poseValue);
}
