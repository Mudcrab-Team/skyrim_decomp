// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf78fa0 NiBSplineCompFloatInterpolator::Update5_140CE6100
// NiBSplineCompFloatInterpolator: GUESS(low)
// NiBSplineCompFloatInterpolator::Update5_140CE6100: CRASHLOGGER_PDB(59818@2026.10.24)
// spline value evaluation helper: GUESS(low); prototype read from the argument registers in the listing
// Adapted bodies: none
#include "NiBSplineCompFloatInterpolator_f78fa0.h"

void SplineValueEvaluate(void* a_data, float a_t, std::uint32_t* a_value, std::uint32_t a_one,
    void* a_extra, std::uint32_t a_handle, float a_param0, float a_param1);

bool NiBSplineCompFloatInterpolator::Update5_140CE6100(float a_time, void* a_target, std::uint32_t* a_out)
{
    if (a_time == unk10) {
        *a_out = value;
        return true;
    }
    if (channelHandle != 0xFFFFu) {
        SplineValueEvaluate(unk20, (a_time - unk18) / (unk1C - unk18), &value, 1, unk28,
            channelHandle, compressionParameters[0], compressionParameters[1]);
    }
    *a_out = value;
    unk10 = a_time;
    return true;
}
