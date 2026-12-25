// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj5b1b00, Obj5b1b00::Function5b1b00, g_unk5b1b00_0, g_unk5b1b00_1, Member0_5b1b00, Callee571af0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_5b1b00
{
};

extern std::uint64_t g_unk5b1b00_1;
extern Member0_5b1b00 g_unk5b1b00_0;

void Callee571af0(Member0_5b1b00*, std::uint64_t);  // callee at 0x571af0, declared only

// A partial view of the class that owns the function.
class Obj5b1b00
{
public:
    void Function5b1b00();
};
