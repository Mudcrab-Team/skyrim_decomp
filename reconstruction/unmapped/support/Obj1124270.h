// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1124270, Obj1124270::Function1124270, g_unk1124270_0, Member0_1124270, value, a_arg1, a_arg2, DataA1124270, DataA1124270::unk00, DataB1124270, DataB1124270::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA1124270;
struct DataB1124270;

struct Member0_1124270
{
};

struct DataA1124270
{
    Member0_1124270* unk00;  // 00
};

struct DataB1124270
{
    std::uint32_t unk00;  // 00
};

extern Member0_1124270 g_unk1124270_0;

// A partial view of the class that owns the function.
class Obj1124270
{
public:
    Member0_1124270* Function1124270(DataA1124270* a_arg1, DataB1124270* a_arg2) const;
};
