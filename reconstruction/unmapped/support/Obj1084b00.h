// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1084b00, Obj1084b00::Function1084b00, g_unk1084b00_0, g_unk1084b00_1, Member0_1084b00, value, Obj1084b00::unk00, Obj1084b00::unk08, Obj1084b00::unk10, Obj1084b00::unk18, Member1_1084b00, Obj1084b00::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1084b00
{
};

struct Member1_1084b00
{
};

extern Member1_1084b00 g_unk1084b00_0;
extern Member0_1084b00 g_unk1084b00_1;

// A partial view of the class that owns the function.
class Obj1084b00
{
public:
    Member0_1084b00* Function1084b00();

    Member0_1084b00* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member1_1084b00* unk20;  // 20
};
