// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: EXE_RTTI
// TESObjectREFR::data, OBJ_REFR, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function86a340, TESObjectREFR::Function685a30, TESObjectREFR::unk00, OBJ_REFR::unk00, OBJ_REFR::unk08, pos, radius, height, reach, vertical, limit, kHalf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    // 00
    float x;
    // 04
    float y;
    // 08
    float z;
};

struct OBJ_REFR
{
    // 00
    void* unk00;
    // 08
    float unk08[3];
    // 14
    NiPoint3 location;
};
static_assert(0x14 == offsetof(OBJ_REFR, location), "location offset");

class TESObjectREFR
{
public:
    float Function685a30();

    // True when pos lies within radius horizontally of this reference and within a height based limit vertically.
    bool Function86a340(const NiPoint3& pos, float radius);

    // 00
    std::uint8_t unk00[0x40];
    // 40
    OBJ_REFR data;
};
static_assert(0x54 == offsetof(TESObjectREFR, data) + offsetof(OBJ_REFR, location), "position offset");
