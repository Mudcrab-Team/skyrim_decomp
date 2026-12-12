// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj91c9e0, Obj91c9e0::Function91c9e0, Callee9222d0, Obj91c9e0::unk00, Obj91c9e0::unk08, Obj91c9e0::unk10, Obj91c9e0::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee9222d0(void*, std::uint32_t);  // callee at 0x9222d0, declared only

// A partial view of the class that owns the function.
class Obj91c9e0
{
public:
    void Function91c9e0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
    std::uint8_t unk18;  // 18
};
