// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Containerc57600, Countc57600, GetCountc57600, unk00, count: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Containerc57600
{
    std::uint8_t unk00[0x118];  // 00
    std::int32_t count;         // 118

    std::int32_t Countc57600() const;
    std::int32_t GetCountc57600();
};
