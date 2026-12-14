// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10c3b0, Obj10c3b0::Function10c3b0, g_unk10c3b0_0, Member0_10c3b0, Callee10d710: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10c3b0;

struct Member0_10c3b0
{
};

extern Member0_10c3b0 g_unk10c3b0_0;

void Callee10d710(Obj10c3b0*, Member0_10c3b0*, std::uint32_t);  // callee at 0x10d710, declared only

// A partial view of the class that owns the function.
class Obj10c3b0
{
public:
    void Function10c3b0();
};
