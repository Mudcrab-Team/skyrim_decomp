// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBSplineColorInterpolator, NiBSplineColorInterpolator::Update2_140CE54E0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiColorA, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// value, channelHandle: GUESS(low); the cached color and the handle slot the listing reads
// lastTime, startTime, endTime, data, basis: GUESS(low); the fields the listing accesses
#pragma once

#include <cstddef>
#include <cstdint>

// NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
class NiColorA
{
public:
    float red;
    float green;
    float blue;
    float alpha;
};

// SplineEvalf78240, Evaluate: GUESS(low); the spline evaluation helper object the listing calls through the member at +0x20
class SplineEvalf78240
{
public:
    void Evaluate(float a_normalized, NiColorA* a_result, std::uint32_t a_channels, void* a_basis, std::uint32_t a_handle);
};

class NiBSplineColorInterpolator
{
public:
    virtual bool Update2_140CE54E0(float a_time, void* a_unused, NiColorA* a_out);

    std::uint8_t unk08[0x8];   // 08
    float lastTime;            // 10
    std::uint8_t unk14[4];     // 14
    float startTime;           // 18
    float endTime;             // 1C
    SplineEvalf78240* data;    // 20
    void* basis;               // 28
    NiColorA value;            // 30
    std::uint32_t channelHandle;  // 40
    std::uint8_t unk44[4];     // 44
};
static_assert(sizeof(NiBSplineColorInterpolator) == 0x48, "NiBSplineColorInterpolator size");
