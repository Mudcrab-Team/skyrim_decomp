// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineFloatInterpolator, NiBSplineInterpolator, Update5, NiObjectNET: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lastTime, minTime, maxTime, splineData, basisData, value, channelHandle, NiBSplineData, NiBSplineBasisData, GetValue, BaseFields, a_time, a_target, a_value: GUESS(low)
// NiBSplineInterpolatorFields: GUESS(low) STANDIN; the shared base keeps these fields private, so only their pinned offsets are modelled here
#pragma once

#include <cstdint>
#include <cstddef>

#include "NiBSplineInterpolator.h"

class NiBSplineBasisData;

class NiBSplineData
{
public:
    void GetValue(float a_time, float* a_value, int a_count, NiBSplineBasisData* a_basis, int a_channel);
};

// The base's fields this function reads, at the offsets the listing pins.
struct NiBSplineInterpolatorFields
{
    std::uint8_t unk00[0x10];        // 00
    float lastTime;                 // 10
    std::uint8_t unk14[4];           // 14
    float minTime;                  // 18
    float maxTime;                  // 1c
    NiBSplineData* splineData;      // 20
    NiBSplineBasisData* basisData;  // 28
};
static_assert(sizeof(NiBSplineInterpolatorFields) == 0x30, "base fields size");

class NiBSplineFloatInterpolator : public NiBSplineInterpolator
{
public:
    bool Update5(float a_time, NiObjectNET* a_target, float& a_value) override;

    NiBSplineInterpolatorFields* BaseFields() { return reinterpret_cast<NiBSplineInterpolatorFields*>(this); }

    float value;                  // 30
    std::uint32_t channelHandle;  // 34
};
static_assert(offsetof(NiBSplineFloatInterpolator, value) == 0x30, "value offset");
static_assert(offsetof(NiBSplineFloatInterpolator, channelHandle) == 0x34, "channel handle offset");
static_assert(sizeof(NiBSplineFloatInterpolator) == 0x38, "interpolator size");
