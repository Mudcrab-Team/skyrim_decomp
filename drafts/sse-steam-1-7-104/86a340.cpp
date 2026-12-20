// Near miss: 98.14% | register-schedule
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x86a340 TESObjectREFR::Function86a340
// Adapted bodies: none
#include "include/86a340/TESObjectREFR_86a340.h"

#include <algorithm>
#include <cmath>

bool TESObjectREFR::Function86a340(const NiPoint3& pos, float radius)
{
    const float height = Function685a30();
    const float half = radius * 0.5f;
    const float reach = height > half ? height : half;
    if (radius > reach) {
        return false;
    }
    const float scaled = reach * 0.5f;
    const float limit = scaled > radius ? scaled : radius;
    if (std::fabs(data.location.z - pos.z) >= limit) {
        return false;
    }
    const float dx = data.location.x - pos.x;
    const float dy = data.location.y - pos.y;
    return radius * radius > dy * dy + dx * dx;
}
