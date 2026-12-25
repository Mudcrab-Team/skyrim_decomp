// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1fc420, Obj1fc420::Function1fc420, a_arg1, Obj1fc420::unk00, PtrA1fc420, PtrA1fc420::unk00, PtrA1fc420::unk08, PtrA1fc420::unk10, PtrA1fc420::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA1fc420;

struct PtrA1fc420
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};

// A partial view of the class that owns the function.
class Obj1fc420
{
public:
    bool Function1fc420(std::uint32_t a_arg1) const;

    PtrA1fc420* unk00;  // 00
};
