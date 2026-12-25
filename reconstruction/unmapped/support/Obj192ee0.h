// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj192ee0, Obj192ee0::Function192ee0, g_unk192ee0_0, g_unk192ee0_1, Calleefc9870, Member0_192ee0, Obj192ee0::unk00, Obj192ee0::unk08, Obj192ee0::unk10, Obj192ee0::unk18, Obj192ee0::unk20, Obj192ee0::unk28, Obj192ee0::unk30, Member1_192ee0, Obj192ee0::unk38: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_192ee0
{
};

struct Member1_192ee0
{
};

extern Member0_192ee0 g_unk192ee0_0;
extern Member1_192ee0 g_unk192ee0_1;

void Calleefc9870();  // callee at 0xfc9870, declared only

// A partial view of the class that owns the function.
class Obj192ee0
{
public:
    void Function192ee0();

    Member0_192ee0* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    Member1_192ee0* unk38;  // 38
};
