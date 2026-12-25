// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb4f520, Objb4f520::Functionb4f520, Member0_b4f520, Calleec02910, a_arg1, Objb4f520::unk00, Objb4f520::unk08, Objb4f520::unk10, Objb4f520::unk18, Objb4f520::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b4f520
{
};

void Calleec02910(std::uint64_t, Member0_b4f520*);  // callee at 0xc02910, declared only

// A partial view of the class that owns the function.
class Objb4f520
{
public:
    void Functionb4f520(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_b4f520 unk20;  // 20
};
