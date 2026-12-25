// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5f7120, Obj5f7120::Function5f7120, Member0_5f7120, g_unk5f7120_0, Obj5f7120::unk00, Obj5f7120::unk08, Obj5f7120::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5f7120
{
};

extern void (*g_unk5f7120_0)(Member0_5f7120*);

// A partial view of the class that owns the function.
class Obj5f7120
{
public:
    void Function5f7120();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    Member0_5f7120 unk10;  // 10
};
