// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned blend and spline code; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf7a5b0 NiBSplineFloatInterpolator::IsEqual
// 0xf7a750 NiBSplineFloatInterpolator::Update5
// Adapted bodies: none
#include "NiBSplineFloatInterpolator_f7a5b0.h"

bool NiBSplineFloatInterpolator::IsEqual(NiObject* object)
{
    if (!NiBSplineInterpolator::IsEqual(object)) {
        return false;
    }
    const auto* other = static_cast<const NiBSplineFloatInterpolator*>(object);
    if (value != other->value) {
        return false;
    }
    if (other->channelHandle != channelHandle) {
        return false;
    }
    return true;
}

// Evaluates the spline at the given time unless the time is unchanged, and returns the value.
bool NiBSplineFloatInterpolator::Update5(float time, NiObjectNET* interpTarget, float& result)
{
    if (!TimeHasChanged(time)) {
        result = value;
        return true;
    }
    if (channelHandle != kInvalidHandle) {
        const float normalizedTime = (time - startTime) / (endTime - startTime);
        data->GetValueDegree3(normalizedTime, &value, 1, basisData, channelHandle);
    }
    result = value;
    lastTime = time;
    return true;
}
