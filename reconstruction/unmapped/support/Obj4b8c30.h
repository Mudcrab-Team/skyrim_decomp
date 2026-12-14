// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4b8c30, Obj4b8c30::Function4b8c30, Callee104ca70, a_arg1, Obj4b8c30::unk00, Obj4b8c30::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Callee104ca70(std::uint64_t, std::uint8_t, std::uint32_t);  // callee at 0x104ca70, declared only

// A partial view of the class that owns the function.
class Obj4b8c30
{
public:
    std::uint64_t Function4b8c30(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
