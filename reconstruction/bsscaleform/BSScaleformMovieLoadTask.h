// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: bodies written by the contributor from the local listing; no adapted bodies
// SPDX-License-Identifier: CC0-1.0
// BSScaleformMovieLoadTask, BSScaleformMovieLoadTask::Function1184500: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSScaleformMovieLoadTask
{
public:
    // Function1184500: GUESS(low); the argument is a block of six 32-bit values
    void Function1184500(const std::uint32_t* a_src);

    std::uint8_t  pad00[0x20];  // 00
    std::uint32_t values[6];    // 20
};
static_assert(offsetof(BSScaleformMovieLoadTask, values) == 0x20, "values offset");
