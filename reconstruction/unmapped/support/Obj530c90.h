// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj530c90, Obj530c90::Function530c90, a_arg1, a_arg2, a_arg3, a_arg4, Obj530c90::unk00, Obj530c90::unk08, Obj530c90::unk10, Obj530c90::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj530c90
{
public:
    Obj530c90& Function530c90(std::uint32_t a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3, std::uint32_t a_arg4);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
