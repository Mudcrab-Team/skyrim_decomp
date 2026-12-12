// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb3c0d0, Objb3c0d0::Functionb3c0d0, g_unkb3c0d0_0, g_unkb3c0d0_1, g_unkb3c0d0_2, g_unkb3c0d0_3, g_unkb3c0d0_4, Member0_b3c0d0, value, Objb3c0d0::unk00, Objb3c0d0::unk08, Member1_b3c0d0, Objb3c0d0::unk10, Member2_b3c0d0, Objb3c0d0::unk18, Member3_b3c0d0, Objb3c0d0::unk20, Member4_b3c0d0, Objb3c0d0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b3c0d0
{
};

struct Member1_b3c0d0
{
};

struct Member2_b3c0d0
{
};

struct Member3_b3c0d0
{
};

struct Member4_b3c0d0
{
};

extern Member4_b3c0d0 g_unkb3c0d0_0;
extern Member3_b3c0d0 g_unkb3c0d0_1;
extern Member2_b3c0d0 g_unkb3c0d0_2;
extern Member1_b3c0d0 g_unkb3c0d0_3;
extern Member0_b3c0d0 g_unkb3c0d0_4;

// A partial view of the class that owns the function.
class Objb3c0d0
{
public:
    Member0_b3c0d0* Functionb3c0d0();

    Member0_b3c0d0* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member1_b3c0d0* unk10;  // 10
    Member2_b3c0d0* unk18;  // 18
    Member3_b3c0d0* unk20;  // 20
    Member4_b3c0d0* unk28;  // 28
};
