// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj526220, Obj526220::Function526220, Member0_526220, Callee5257f0, a_arg1, a_arg2, Obj526220::unk00, Obj526220::unk08, Obj526220::unk10, Obj526220::unk18, Obj526220::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_526220
{
};

void Callee5257f0(Member0_526220*, std::uint64_t);  // callee at 0x5257f0, declared only

// A partial view of the class that owns the function.
class Obj526220
{
public:
    void Function526220(void* a_arg1, std::uint64_t a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_526220 unk20;  // 20
};
