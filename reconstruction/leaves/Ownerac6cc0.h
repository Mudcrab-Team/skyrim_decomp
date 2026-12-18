// Source exposure: binary-analysis (pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Ownerac6cc0, Functionac6cc0, ptr90, fieldCA: GUESS(low) STANDIN
#pragma once
#include <cstdint>

class Ownerac6cc0
{
public:
    void* Functionac6cc0();

    std::uint8_t unk00[0x90];  // 00
    void* volatile ptr90;      // 90
    std::uint8_t unk98[0x32];  // 98
    volatile std::uint8_t fieldCA;  // CA
};
