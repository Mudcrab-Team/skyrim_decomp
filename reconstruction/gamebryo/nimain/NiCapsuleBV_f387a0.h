// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleBV, NiCapsuleBV::Functionf387a0, Vec3, center, direction, radiusStart, start, extent, radiusEnd, kCapsuleZeroVec, Functionf39b40: GUESS(low); layout, offsets and call read from the listing and neighbouring units
#pragma once

#include <cstdint>
#include <cstddef>

struct Vec3
{
    float x;
    float y;
    float z;
};

extern Vec3 kCapsuleZeroVec;
extern void* kNiCapsuleBVTable[];

class NiCapsuleBV
{
public:
    NiCapsuleBV* Functionf387a0(float a_radiusEnd, float a_radiusStart, const Vec3* a_center, const Vec3* a_direction);

    void Functionf39b40();

    std::uint64_t vtable;
    Vec3 center;
    Vec3 direction;
    float radiusStart;
    Vec3 start;
    Vec3 extent;
    float radiusEnd;
};
static_assert(sizeof(NiCapsuleBV) == 0x40, "NiCapsuleBV size");
static_assert(offsetof(NiCapsuleBV, center) == 0x08, "center offset");
static_assert(offsetof(NiCapsuleBV, direction) == 0x14, "direction offset");
static_assert(offsetof(NiCapsuleBV, radiusStart) == 0x20, "radiusStart offset");
static_assert(offsetof(NiCapsuleBV, start) == 0x24, "start offset");
static_assert(offsetof(NiCapsuleBV, extent) == 0x30, "extent offset");
static_assert(offsetof(NiCapsuleBV, radiusEnd) == 0x3C, "radiusEnd offset");
