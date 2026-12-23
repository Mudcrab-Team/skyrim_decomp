// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Setting153790, Effect153790, HasFlag153790, Function153790, unk00, flags, setting: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Setting153790
{
    std::uint8_t unk00[0x68];  // 00
    std::uint32_t flags;       // 68
};

struct Effect153790
{
    std::uint8_t unk00[0x10];  // 00
    Setting153790* setting;    // 10

    // Tests one flag of the base setting.
    bool HasFlag153790() const { return (setting->flags >> 18) & 1; }
};

bool Function153790(const Effect153790* a_first, const Effect153790* a_second);
