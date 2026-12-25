// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj152110, Obj152110::Function152110, g_unk152110_0, g_unk152110_1, Calleefc9870, Member0_152110, Obj152110::unk00, Obj152110::unk08, Obj152110::unk10, Obj152110::unk18, Obj152110::unk20, Obj152110::unk28, Obj152110::unk30, Member1_152110, Obj152110::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_152110
{
};

struct Member1_152110
{
};

extern Member0_152110 g_unk152110_0;
extern Member1_152110 g_unk152110_1;

void Calleefc9870();  // callee at 0xfc9870, declared only

// A partial view of the class that owns the function.
class Obj152110
{
public:
    void Function152110();

    Member0_152110* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_152110* unk38;  // 38
};
