// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj91cbf0, Obj91cbf0::Function91cbf0, Callee9225f0, a_arg1, Obj91cbf0::unk00, Obj91cbf0::unk08, Obj91cbf0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee9225f0(void*);  // callee at 0x9225f0, declared only

// A partial view of the class that owns the function.
class Obj91cbf0
{
public:
    void Function91cbf0(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
