// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Owner1396780, Function1396780: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct Owner1396780
{
    std::uint8_t unk00[72];         // 00
    std::atomic<bool> unk48;      // 48
    std::atomic<bool> unk49;      // 49
};
static_assert(offsetof(Owner1396780, unk48) == 0x48, "Owner1396780::unk48 offset");
static_assert(offsetof(Owner1396780, unk49) == 0x49, "Owner1396780::unk49 offset");

bool Function1396780(const Owner1396780* a_self);  // compared: 0x1396780
