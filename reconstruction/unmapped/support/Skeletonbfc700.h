// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Skeletonbfc700, GetPairbfc700, unk00, pairs: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Skeletonbfc700
{
    std::uint8_t unk00[0x10];   // 00
    const std::int16_t* pairs;  // 10

    std::int16_t GetPairbfc700(std::int16_t a_bone) const;
};
