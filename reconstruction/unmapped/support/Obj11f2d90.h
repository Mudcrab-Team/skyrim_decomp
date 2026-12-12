// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11f2d90, Obj11f2d90::Function11f2d90, Obj11f2d90::unk00, Obj11f2d90::unk08, Obj11f2d90::unk09: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj11f2d90
{
public:
    Obj11f2d90& Function11f2d90();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
};
