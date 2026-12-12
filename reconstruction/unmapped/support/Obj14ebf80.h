// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14ebf80, Obj14ebf80::Function14ebf80, g_unk14ebf80_0, Member0_14ebf80, Callee1530940: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj14ebf80;

struct Member0_14ebf80
{
};

extern Member0_14ebf80 g_unk14ebf80_0;

void Callee1530940(Member0_14ebf80*, Obj14ebf80*);  // callee at 0x1530940, declared only

// A partial view of the class that owns the function.
class Obj14ebf80
{
public:
    void Function14ebf80();
};
