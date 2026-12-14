// Source exposure: mixed (the pinned image listing; no community declarations used).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Character, Character::Function868fc0, BGSExplosion, BGSExplosion::Function261290, unk0CC, pad000, Function4201d0, gThresholdLow20a45c8, gThresholdHigh20a45e0: GUESS(low); placeholder names, the globals are named for their image addresses
#pragma once

#include <cstddef>
#include <cstdint>

extern const float gThresholdLow20a45c8;
extern const float gThresholdHigh20a45e0;

class BGSExplosion
{
public:
    float Function261290();  // compared: 0x261290

    std::uint8_t pad000[0xCC];
    float        unk0CC;  // CC, read as a float here
};
static_assert(offsetof(BGSExplosion, unk0CC) == 0xCC, "BGSExplosion::unk0CC offset");

float Function4201d0(float a_first, float a_second, float a_third);  // compared: 0x4201d0

class Character
{
public:
    static bool Function868fc0(BGSExplosion* a_explosion);  // compared: 0x868fc0
};
