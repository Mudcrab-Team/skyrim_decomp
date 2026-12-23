// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMatrix3, entry, operator*, a_rhs, result: GUESS(low) STANDIN; the class name follows the other matrix units of this repository
#pragma once

// A row-major 3x3 matrix.
struct NiMatrix3
{
    NiMatrix3 operator*(const NiMatrix3& a_rhs) const;  // compared: 0x1d6580

    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");
