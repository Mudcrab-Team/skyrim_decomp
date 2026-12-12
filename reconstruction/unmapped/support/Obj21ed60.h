// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj21ed60, Obj21ed60::Function21ed60, g_unk21ed60_0, Member0_21ed60, Calleeeb1100, Member1_21ed60, Obj21ed60::unk00, Obj21ed60::unk08, Obj21ed60::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_21ed60
{
};

struct Member1_21ed60
{
};

extern Member1_21ed60 g_unk21ed60_0;

void Calleeeb1100(Member0_21ed60*);  // callee at 0xeb1100, declared only

// A partial view of the class that owns the function.
class Obj21ed60
{
public:
    void Function21ed60();

    Member1_21ed60* unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_21ed60 unk10;  // 10
};
