// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3e1540, Obj3e1540::Function3e1540, Obj3e1540::unk00, Obj3e1540::unk02, Obj3e1540::unk03, Obj3e1540::unk04, Obj3e1540::unk08, Obj3e1540::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj3e1540
{
public:
    Obj3e1540& Function3e1540();

    std::uint16_t unk00;  // 00
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
