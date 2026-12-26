// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b77d0 TESIdleForm::GetLoopCount
// CI hash: 0x3b77d0 ?GetLoopCount@TESIdleForm@@QEBAEXZ
// Adapted bodies: none
#include "TESIdleForm_3b77d0.h"

namespace
{
    constexpr std::uint8_t kLoopForever = 0xFF;

    // Returns a random number from a_min up to but not including a_max.
    inline std::uint32_t GetRandomInRange(std::uint32_t a_min, std::uint32_t a_max)
    {
        static RandomGenerator generator;
        return GetRandomNumber(generator, a_max - a_min) + a_min;
    }
}

// Picks how often the idle loops, from the smallest number up to but not including the largest.
std::uint8_t TESIdleForm::GetLoopCount() const
{
    if (!data.loopMin || !data.loopMax) {
        return 0;
    }
    if (data.loopMin == kLoopForever) {
        return data.loopMin;
    }
    if (data.loopMax <= data.loopMin) {
        return data.loopMax;
    }
    return static_cast<std::uint8_t>(GetRandomInRange(data.loopMin, data.loopMax));
}
