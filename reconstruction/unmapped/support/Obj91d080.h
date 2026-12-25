// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj91d080, Obj91d080::Function91d080, Callee91f930, a_arg1, Obj91d080::unk00, Obj91d080::unk08, Obj91d080::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee91f930(void*);  // callee at 0x91f930, declared only

// A partial view of the class that owns the function.
class Obj91d080
{
public:
    void Function91d080(std::uint8_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
