// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through hkpSphereShape.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPlaneShape, hkpHeightFieldShape: EXE_RTTI; partial, only the slots and members that are used are declared
// a_direction, a_center, a_halfExtents, plane, center, halfExtents, a_type, kPlaneType, product, dot: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bshavok/hkpSphereShape.h"

class hkpHeightFieldShape : public hkpShape
{
public:
    explicit hkpHeightFieldShape(std::uint32_t a_type) : hkpShape(a_type) {}
    ~hkpHeightFieldShape() override;
};

class hkpPlaneShape : public hkpHeightFieldShape
{
public:
    static constexpr std::uint32_t kPlaneType = 0x1D;

    hkpPlaneShape(const __m128& a_direction, const __m128& a_center, const __m128& a_halfExtents);
    ~hkpPlaneShape() override;

    __m128 plane;        // 20
    __m128 center;       // 30
    __m128 halfExtents;  // 40
};
static_assert(sizeof(hkpPlaneShape) == 0x50, "hkpPlaneShape size");
