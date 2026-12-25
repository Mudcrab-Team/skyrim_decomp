// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objddd750, Objddd750::Functionddd750, g_unkddd750_0, g_unkddd750_1, Calleed116d0, Member0_ddd750, Objddd750::unk00, Objddd750::unk08, Objddd750::unk10, Objddd750::unk18, Member1_ddd750, Objddd750::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ddd750
{
};

struct Member1_ddd750
{
};

extern Member0_ddd750 g_unkddd750_0;
extern Member1_ddd750 g_unkddd750_1;

void Calleed116d0();  // callee at 0xd116d0, declared only

// A partial view of the class that owns the function.
class Objddd750
{
public:
    void Functionddd750();

    Member0_ddd750* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_ddd750* unk20;  // 20
};
