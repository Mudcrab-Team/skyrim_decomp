// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14e4ed0, Obj14e4ed0::Function14e4ed0, a_arg1, Obj14e4ed0::unk00, Obj14e4ed0::unk08, Obj14e4ed0::unk10, Obj14e4ed0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj14e4ed0
{
public:
    void Function14e4ed0(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
