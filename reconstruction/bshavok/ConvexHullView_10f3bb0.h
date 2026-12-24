// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetWidth, GetSupport, GetOppositeSupport: GUESS(low); offsets and sizes are from the listing
// ConvexHullView: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class ConvexHullView
{
public:
    float        GetWidth(const float* a_direction);
    static float GetSupport(void* a_hull, const hkVector4& a_direction);          // function at 0x10f3da0
    static float GetOppositeSupport(void* a_hull, const hkVector4& a_direction);  // function at 0x10f3d30
};
