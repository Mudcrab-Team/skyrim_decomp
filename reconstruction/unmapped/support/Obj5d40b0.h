// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5d40b0, Obj5d40b0::Function5d40b0, g_unk5d40b0_0, g_unk5d40b0_1, Member0_5d40b0, value, Obj5d40b0::unk00, Member1_5d40b0, Obj5d40b0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5d40b0
{
};

struct Member1_5d40b0
{
};

extern Member1_5d40b0 g_unk5d40b0_0;
extern Member0_5d40b0 g_unk5d40b0_1;

// A partial view of the class that owns the function.
class Obj5d40b0
{
public:
    Member0_5d40b0* Function5d40b0();

    Member0_5d40b0* unk00;  // 00
    Member1_5d40b0* unk08;  // 08
};
