// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj91d090, Obj91d090::Function91d090, Callee9228d0, a_arg1, Obj91d090::unk00, Obj91d090::unk08, Obj91d090::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee9228d0(void*);  // callee at 0x9228d0, declared only

// A partial view of the class that owns the function.
class Obj91d090
{
public:
    void Function91d090(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
