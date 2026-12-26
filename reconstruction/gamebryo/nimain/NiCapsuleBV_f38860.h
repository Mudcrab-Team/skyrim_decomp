// Source exposure: mixed (the pinned image listing and its RTTI; community names; sibling source).
// Code origin: original declarations from the pinned image listing; the capsule and its vectors come from the merged header included below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCapsuleBV_f38860: STANDIN EXE_RTTI
// UpdateWorldData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// rotate, translate, scale: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RotateVector_f38860, NiTransform_f38860: GUESS(low)
#pragma once

#include "NiCapsuleBV_f39b40.h"

// A transform whose translation is the vector type of the merged capsule header.
struct NiTransform_f38860
{
    float rotate[3][3];   // 00
    Vecf39b40 translate;  // 24
    float scale;          // 30
};
static_assert(sizeof(NiTransform_f38860) == 0x34, "NiTransform_f38860 size");

inline Vecf39b40 RotateVector_f38860(const Vecf39b40& a_vector, const float (&a_rotate)[3][3])
{
    Vecf39b40 result;
    result.x = a_vector.x * a_rotate[0][0] + a_vector.y * a_rotate[0][1] + a_vector.z * a_rotate[0][2];
    result.y = a_vector.x * a_rotate[1][0] + a_vector.y * a_rotate[1][1] + a_vector.z * a_rotate[1][2];
    result.z = a_vector.x * a_rotate[2][0] + a_vector.y * a_rotate[2][1] + a_vector.z * a_rotate[2][2];
    return result;
}

// The merged NiCapsuleBV does not declare this function.
class NiCapsuleBV_f38860 : public NiCapsuleBV
{
public:
    void UpdateWorldData(const NiCapsuleBV& a_model, const NiTransform_f38860& a_world);  // compared: 0xf38860
};
static_assert(offsetof(NiCapsuleBV_f38860, radiusEnd) == 0x3C, "radiusEnd offset");
