// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function568fd0, Sphere_568fd0, Function5656d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

float Function5656d0(const void* a_posA, const void* a_posB);

struct Sphere_568fd0
{
    std::uint8_t unk00[0x04];  // 00
    std::uint8_t pos04[0x1C];  // 04
    float radius20;            // 20
};
static_assert(offsetof(Sphere_568fd0, pos04) == 0x04, "Sphere_568fd0::pos04 offset");
static_assert(offsetof(Sphere_568fd0, radius20) == 0x20, "Sphere_568fd0::radius20 offset");

bool Function568fd0(const Sphere_568fd0* a_first, const Sphere_568fd0* a_second);  // compared: 0x568fd0
