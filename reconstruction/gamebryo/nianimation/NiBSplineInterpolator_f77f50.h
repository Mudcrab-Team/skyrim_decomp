// Source exposure: mixed (pinned image, cited public declarations and sibling symbol names).
// Code origin: original reconstruction from the pinned blend and spline code; names from CommonLibSSE-NG and the 2013 linker map as labelled, the rest guessed.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineInterpolator, NiBSplineData, NiBSplineBasisData: STANDIN EXE_RTTI
// NiObject::LoadBinary, NiObject::SaveBinary, NiObject::IsEqual: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// startTime, endTime, data, basisData: GUESS(low); read by the float spline update
// NiBSplineData::GetValueDegree3: SYMBOLS(tesv-2013-map)
#pragma once

#include "bssystem/NiStream_19e930.h"

class NiBSplineBasisData;

class NiBSplineData
{
public:
    void GetValueDegree3(float time, float* value, std::uint32_t dimension, NiBSplineBasisData* basis, std::uint32_t handle) const;
};

class NiBSplineInterpolator : public NiInterpolator
{
public:
    NiBSplineInterpolator(NiBSplineData* data, NiBSplineBasisData* basis);
    void LoadBinary(NiStream& stream) override;
    void SaveBinary(NiStream& stream) override;
    bool IsEqual(NiObject* object) override;

protected:
    float startTime;               // 18
    float endTime;                 // 1C
    NiBSplineData* data;           // 20
    NiBSplineBasisData* basisData; // 28
};
static_assert(sizeof(NiBSplineInterpolator) == 0x30, "spline base size");
