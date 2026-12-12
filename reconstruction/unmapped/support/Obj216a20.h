// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj216a20, Obj216a20::Function216a20, Callee216a40, a_arg1, a_arg2, a_arg3, Obj216a20::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj216a20;

void Callee216a40(Obj216a20*, std::uint64_t, std::uint32_t);  // callee at 0x216a40, declared only

// A partial view of the class that owns the function.
class Obj216a20
{
public:
    void Function216a20(std::uint64_t a_arg1, std::uint64_t a_arg2, std::uint8_t a_arg3);

    std::uint64_t unk00;  // 00
};
