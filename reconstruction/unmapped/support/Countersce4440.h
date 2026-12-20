// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Countersce4440, Reset, Functionce4460, unk000, unk004, unk9C4: STANDIN GUESS(low); the owner is not known
#pragma once

#include <cstdint>

class Countersce4440
{
public:
    // Sets the two counters, then goes on with the rest of the reset.
    void Reset();
    void Functionce4460();  // callee at 0xce4460

    std::uint32_t unk000;         // 000
    std::uint8_t  unk004[0x9C0];  // 004
    std::uint32_t unk9C4;         // 9C4
};
