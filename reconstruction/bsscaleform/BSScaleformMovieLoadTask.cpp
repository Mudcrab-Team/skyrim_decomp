// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: bodies written by the contributor from the local listing; no adapted bodies
// SPDX-License-Identifier: CC0-1.0
// 0x1184500 BSScaleformMovieLoadTask::Function1184500
// Function1184500: GUESS(low)
// 20.0f: GUESS(low); the one scalar float constant the match uses, read from the pinned image (noted in the PR body)
#include "BSScaleformMovieLoadTask.h"

// Copies six values from the source block, then scales the two float members.
void BSScaleformMovieLoadTask::Function1184500(const std::uint32_t* a_src)
{
    for (std::size_t i = 0; i < 6; ++i) {
        values[i] = a_src[i];
    }
    reinterpret_cast<float&>(values[2]) = reinterpret_cast<float&>(values[2]) * 20.0f;
    reinterpret_cast<float&>(values[5]) = reinterpret_cast<float&>(values[5]) * 20.0f;
}
