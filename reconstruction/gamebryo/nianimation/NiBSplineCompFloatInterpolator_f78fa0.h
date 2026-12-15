// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf78fa0 NiBSplineCompFloatInterpolator::Update5_140CE6100
// NiBSplineCompFloatInterpolator: GUESS(low)
// NiBSplineCompFloatInterpolator::Update5_140CE6100: CRASHLOGGER_PDB(59818@2026.10.24)
// members at their offsets: GUESS(low); storage names invented for the measured offsets
#pragma once

#include <cstddef>
#include <cstdint>

class NiBSplineCompFloatInterpolator
{
public:
    bool Update5_140CE6100(float a_time, void* a_target, std::uint32_t* a_out);

    std::uint8_t unk00[0x10];
    float unk10;
    std::uint8_t unk14[0x04];
    float unk18;
    float unk1C;
    void* unk20;
    void* unk28;
    std::uint32_t value;
    std::uint32_t channelHandle;
    float compressionParameters[2];
};
static_assert(offsetof(NiBSplineCompFloatInterpolator, unk10) == 0x10, "time offset");
static_assert(offsetof(NiBSplineCompFloatInterpolator, value) == 0x30, "value offset");
static_assert(offsetof(NiBSplineCompFloatInterpolator, channelHandle) == 0x34, "handle offset");
static_assert(offsetof(NiBSplineCompFloatInterpolator, compressionParameters) == 0x38, "parameters offset");
