// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj107f290, Obj107f290::Function107f290, g_unk107f290_0, g_unk107f290_1, g_unk107f290_2, g_unk107f290_3, g_unk107f290_4, Member0_107f290, value, Obj107f290::unk00, Obj107f290::unk08, Member1_107f290, Obj107f290::unk10, Member2_107f290, Obj107f290::unk18, Member3_107f290, Obj107f290::unk20, Member4_107f290, Obj107f290::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_107f290
{
};

struct Member1_107f290
{
};

struct Member2_107f290
{
};

struct Member3_107f290
{
};

struct Member4_107f290
{
};

extern Member4_107f290 g_unk107f290_0;
extern Member3_107f290 g_unk107f290_1;
extern Member2_107f290 g_unk107f290_2;
extern Member1_107f290 g_unk107f290_3;
extern Member0_107f290 g_unk107f290_4;

// A partial view of the class that owns the function.
class Obj107f290
{
public:
    Member0_107f290* Function107f290();

    Member0_107f290* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_107f290* unk10;  // 10
    Member2_107f290* unk18;  // 18
    Member3_107f290* unk20;  // 20
    Member4_107f290* unk28;  // 28
};
