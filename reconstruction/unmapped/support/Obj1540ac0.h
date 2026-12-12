// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1540ac0, Obj1540ac0::Function1540ac0, a_arg1, a_arg2, a_arg3, Obj1540ac0::unk00, Obj1540ac0::unk08, Obj1540ac0::unk10, Obj1540ac0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj1540ac0
{
public:
    Obj1540ac0& Function1540ac0(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint8_t unk18;  // 18
};
