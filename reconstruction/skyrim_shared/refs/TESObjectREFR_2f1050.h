// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::data, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function2f1050, Function2f0ef0, OBJ_REFR_2f1050, angle, unk00, pos, src, value: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct OBJ_REFR_2f1050
{
    std::uint8_t unk00[0x14];  // 00
    NiPoint3 angle;            // 14
};

class TESObjectREFR
{
public:
    void Function2f0ef0(const NiPoint3& pos);
    void Function2f1050(float value);  // compared: 0x2f1050

    std::uint8_t unk00[0x40];  // 00
    OBJ_REFR_2f1050 data;      // 40
};
static_assert(offsetof(TESObjectREFR, data) + offsetof(OBJ_REFR_2f1050, angle) == 0x54, "angle offset");
