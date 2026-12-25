// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1116690, Obj1116690::Function1116690, g_unk1116690_0, Member0_1116690, value, Obj1116690::unk00, Obj1116690::unk08, Obj1116690::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_1116690
{
};

extern Member0_1116690 g_unk1116690_0;

// A partial view of the class that owns the function.
class Obj1116690
{
public:
    Member0_1116690* Function1116690();

    Member0_1116690* unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
