// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Listb402b0, SetChildb402b0, unk00, numDisabled, unk44, enabled: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Listb402b0
{
    std::uint8_t unk00[0x42];   // 00
    std::uint16_t numDisabled;  // 42
    std::uint8_t unk44[0x2C];   // 44
    std::uint32_t enabled[8];   // 70

    void SetChildb402b0(std::uint32_t a_index);
};
