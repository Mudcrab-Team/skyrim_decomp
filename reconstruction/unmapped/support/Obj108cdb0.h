// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj108cdb0, Obj108cdb0::Function108cdb0, g_unk108cdb0_0, g_unk108cdb0_1, Callee106ae50, Member0_108cdb0, Obj108cdb0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_108cdb0
{
};

extern Member0_108cdb0 g_unk108cdb0_0;
extern std::uint32_t g_unk108cdb0_1;

void Callee106ae50();  // callee at 0x106ae50, declared only

// A partial view of the class that owns the function.
class Obj108cdb0
{
public:
    void Function108cdb0();

    Member0_108cdb0* unk00;  // 00
};
