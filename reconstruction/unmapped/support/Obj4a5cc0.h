// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a5cc0, Obj4a5cc0::Function4a5cc0, a_arg1, Obj4a5cc0::unk00, Obj4a5cc0::unk01, Obj4a5cc0::unk02, Obj4a5cc0::unk04, Obj4a5cc0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj4a5cc0
{
public:
    void Function4a5cc0(std::uint32_t a_arg1);

    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
