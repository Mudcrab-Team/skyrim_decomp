// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf78240 NiBSplineColorInterpolator::Update2_140CE54E0
// Adapted bodies: none
#include "NiBSplineColorInterpolator_f78240.h"

// Returns the cached color when the time is unchanged; otherwise it
// evaluates the spline at the normalized time and recaches the result.
bool NiBSplineColorInterpolator::Update2_140CE54E0(float a_time, void* a_unused, NiColorA* a_out)
{
    if (a_time == lastTime) {
        *a_out = value;
        return true;
    }

    if (channelHandle != 0xFFFFu) {
        NiColorA result;
        data->Evaluate((a_time - startTime) / (endTime - startTime), &result, 4, basis, channelHandle);
        value = result;
    }

    *a_out = value;
    lastTime = a_time;
    return true;
}
