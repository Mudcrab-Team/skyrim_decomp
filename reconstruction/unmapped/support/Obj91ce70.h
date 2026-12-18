// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj91ce70, Obj91ce70::Function91ce70, Callee920860, a_arg1, Obj91ce70::unk00, Obj91ce70::unk08, Obj91ce70::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee920860(void*);  // callee at 0x920860, declared only

// A partial view of the class that owns the function.
class Obj91ce70
{
public:
    void Function91ce70(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
