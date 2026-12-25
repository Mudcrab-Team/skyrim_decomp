// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7c7110, Obj7c7110::Function7c7110, g_unk7c7110_0, Member0_7c7110, Callee7c7370, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_7c7110
{
};

extern Member0_7c7110 g_unk7c7110_0;

void Callee7c7370(std::uint64_t, Member0_7c7110*);  // callee at 0x7c7370, declared only

// A partial view of the class that owns the function.
class Obj7c7110
{
public:
    void Function7c7110(std::uint64_t a_arg1);
};
