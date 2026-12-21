// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function568f50, First_568f50, Second_568f50, DistanceSq_568f50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct First_568f50
{
    std::uint8_t unk00[0x04];  // 00
    std::uint8_t pos04[0x1C];  // 04
    float radius20;            // 20
};
static_assert(offsetof(First_568f50, pos04) == 0x04, "First_568f50::pos04 offset");
static_assert(offsetof(First_568f50, radius20) == 0x20, "First_568f50::radius20 offset");

struct Second_568f50
{
    std::uint8_t unk00[0x04];  // 00
    std::uint8_t pos04[0x0C];  // 04
    float radius10;            // 10
};
static_assert(offsetof(Second_568f50, pos04) == 0x04, "Second_568f50::pos04 offset");
static_assert(offsetof(Second_568f50, radius10) == 0x10, "Second_568f50::radius10 offset");

float DistanceSq_568f50(const void* a_firstPos, const void* a_secondPos);

bool Function568f50(const First_568f50* a_first, const Second_568f50* a_second);  // compared: 0x568f50
