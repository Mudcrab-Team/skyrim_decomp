// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj526240, Obj526240::Function526240, Member0_526240, Callee525b10, a_arg1, a_arg2, Obj526240::unk00, Obj526240::unk08, Obj526240::unk10, Obj526240::unk18, Obj526240::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_526240
{
};

void Callee525b10(Member0_526240*, std::uint64_t);  // callee at 0x525b10, declared only

// A partial view of the class that owns the function.
class Obj526240
{
public:
    void Function526240(void* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_526240 unk20;  // 20
};
