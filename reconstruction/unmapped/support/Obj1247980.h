// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1247980, Obj1247980::Function1247980, Obj1247980::unk00, Obj1247980::unk08, Obj1247980::unk0C, Obj1247980::unk10, Obj1247980::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj1247980
{
public:
    Obj1247980& Function1247980();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
