// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpScaledBox, box, Include, SetTransformedPosition, Extend: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpScaledBox
{
public:
    hkAabb box;
    void Include(const void* a_unk1, const float* a_vertex, const float* a_scale);
};
void SetTransformedPosition(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa71c0
void Extend(hkAabb& a_box, const hkTransform& a_transform, const float* a_vertex, const float* a_scale);
