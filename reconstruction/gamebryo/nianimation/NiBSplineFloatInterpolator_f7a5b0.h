// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned blend and spline code.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineFloatInterpolator: STANDIN EXE_RTTI; this unit's own copy of the class
// value, channelHandle, kInvalidHandle: GUESS(low)
// Update5: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the NiInterpolator slot of that name, overridden
#pragma once

#include "NiBSplineInterpolator_f77f50.h"

class NiBSplineFloatInterpolator : public NiBSplineInterpolator
{
public:
    static constexpr std::uint32_t kInvalidHandle = 0xFFFF;

    bool IsEqual(NiObject* object) override;
    bool Update5(float time, NiObjectNET* interpTarget, float& result) override;

private:
    float value;
    std::uint32_t channelHandle;
};
