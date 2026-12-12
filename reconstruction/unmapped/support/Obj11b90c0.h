// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11b90c0, Obj11b90c0::Function11b90c0, g_unk11b90c0_0, g_unk11b90c0_1, g_unk11b90c0_2, Member0_11b90c0, value, Member1_11b90c0, Obj11b90c0::unk00, Obj11b90c0::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_11b90c0
{
};

struct Member1_11b90c0
{
};

extern Member1_11b90c0 g_unk11b90c0_0;
extern Member0_11b90c0 g_unk11b90c0_1;
extern std::uint64_t g_unk11b90c0_2;

// A partial view of the class that owns the function.
class Obj11b90c0
{
public:
    Member0_11b90c0* Function11b90c0();

    Member1_11b90c0* unk00;  // 00
    Member0_11b90c0* unk08;  // 08
};
