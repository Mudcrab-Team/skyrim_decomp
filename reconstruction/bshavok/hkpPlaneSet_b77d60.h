// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WeightedPlane, point, normal, weight, hkpPlaneSet, AddPlane, unk00, planes: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct WeightedPlane
{
    hkVector4 point;   // 00
    hkVector4 normal;  // 10
    float     weight;  // 20
};
class hkpPlaneSet
{
public:
    void AddPlane(const hkVector4& a_point, const hkVector4& a_normal, float a_weight);
    std::uint8_t           unk00[0x30];  // 00
    hkArray<WeightedPlane> planes;       // 30
};
