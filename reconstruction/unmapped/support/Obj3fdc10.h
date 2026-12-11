// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3fdc10, Obj3fdc10::Function3fdc10, a_arg1, a_arg2, Obj3fdc10::unk00, Obj3fdc10::unk08, Obj3fdc10::unk10, Obj3fdc10::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj3fdc10
{
public:
    std::uint32_t Function3fdc10(void* a_arg1, std::uint32_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint8_t unk14;  // 14
};
