// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5b7890, Obj5b7890::Function5b7890, g_unk5b7890_0, Member0_5b7890, Callee56fee0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5b7890
{
};

extern Member0_5b7890 g_unk5b7890_0;

void Callee56fee0(Member0_5b7890*);  // callee at 0x56fee0, declared only

// A partial view of the class that owns the function.
class Obj5b7890
{
public:
    void Function5b7890(std::uint8_t a_arg1);
};
