// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Datab65550, SetMotorsb65550, unk00, motorOffset: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Datab65550
{
    std::uint8_t unk00[0x146];  // 00
    std::uint8_t motorOffset;   // 146

    void SetMotorsb65550(bool a_enabled);
};
