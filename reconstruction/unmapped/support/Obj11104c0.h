// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11104c0, Obj11104c0::Function11104c0, a_arg1, Obj11104c0::unk00, Obj11104c0::unk04, Obj11104c0::unk08, Obj11104c0::unk10, Obj11104c0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj11104c0
{
public:
    Obj11104c0& Function11104c0(std::uint32_t a_arg1);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
