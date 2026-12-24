// Source exposure: mixed (community declarations; sibling source f4_decomp; the pinned image listing).
// Code origin: adapted (FromRotation, from f4_decomp); declarations follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternion, NiMatrix3, NiQuaternion::FromRotation, a_rotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiMatrix3::operator(), kNextAxis20cf028: GUESS(high)
// NiQuaternion::w, NiQuaternion::x, NiQuaternion::y, NiQuaternion::z, NiMatrix3::entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: NiQuaternion::FromRotation, NiMatrix3::operator(), from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_9_f2.cpp (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_9_f2.cpp:36
#pragma once

// A rotation matrix, stored by rows.
class NiMatrix3
{
public:
    const float& operator()(unsigned int a_row, unsigned int a_column) const { return entry[a_row][a_column]; }

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class NiQuaternion
{
public:
    void FromRotation(const NiMatrix3& a_rotation);  // compared: 0xef9250

    float w;  // 00
    float x;  // 04
    float y;  // 08
    float z;  // 0C
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

// The axis after each axis, going round.
extern const int kNextAxis20cf028[3];
