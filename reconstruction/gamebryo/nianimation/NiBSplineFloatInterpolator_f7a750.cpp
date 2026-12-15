// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf7a750 NiBSplineFloatInterpolator::Update5_140CE7630
// CI hash: 0xf7a750 ?Update5@NiBSplineFloatInterpolator@@UEAA_NMPEAVNiObjectNET@@AEAM@Z
// Adapted bodies: none
#include "NiBSplineFloatInterpolator_f7a750.h"

// Samples the spline at a_time into a_value and caches it: a repeated time reuses the stored
// value, otherwise a valid channel handle selects the sample and the time is remembered.
bool NiBSplineFloatInterpolator::Update5(float a_time, NiObjectNET* a_target, float& a_value)
{
    const auto fields = BaseFields();
    if (a_time == fields->lastTime) {
        a_value = value;
        return true;
    }
    if (channelHandle != 0xFFFF) {
        fields->splineData->GetValue((a_time - fields->minTime) / (fields->maxTime - fields->minTime),
                                     &value, 1, fields->basisData, static_cast<int>(channelHandle));
    }
    a_value = value;
    fields->lastTime = a_time;
    return true;
}
