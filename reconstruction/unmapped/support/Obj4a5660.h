// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a5660, Obj4a5660::Function4a5660, Obj4a5660::unk00, Obj4a5660::unk04, Obj4a5660::unk05, Obj4a5660::unk06, Obj4a5660::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj4a5660
{
public:
    Obj4a5660& Function4a5660();

    std::uint32_t unk00;  // 00
    std::uint8_t unk04;  // 04
    std::uint8_t unk05;  // 05
    std::uint16_t unk06;  // 06
    std::uint32_t unk08;  // 08
};
