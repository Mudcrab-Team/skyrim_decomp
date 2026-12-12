// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the AABB base class is the
// accepted BSMultiBoundAABB_fce920 unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMultiBoundOBB, IsEqual, NiMatrix3, rotation, unk64: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m00, m01, m02, m10, m11, m12, m20, m21, m22: GUESS(low); the nine floats in row order
#pragma once

#include <cstdint>

#include "BSMultiBoundAABB_fce920.h"

struct NiMatrix3
{
    float m00;  // 00
    float m01;  // 04
    float m02;  // 08
    float m10;  // 0C
    float m11;  // 10
    float m12;  // 14
    float m20;  // 18
    float m21;  // 1C
    float m22;  // 20
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class BSMultiBoundOBB : public BSMultiBoundAABB
{
public:
    bool IsEqual(NiObject* a_object) override;  // compared: 0xfcf6e0

    NiMatrix3    rotation;   // 40
    bool         unk64;   // 64
    std::uint8_t pad65;   // 65
    std::uint16_t pad66;  // 66
};
static_assert(sizeof(BSMultiBoundOBB) == 0x68, "BSMultiBoundOBB size");
