// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10e6300, Obj10e6300::Function10e6300, g_unk10e6300_0, Member0_10e6300, Calleeb498c0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10e6300;

struct Member0_10e6300
{
};

extern Member0_10e6300 g_unk10e6300_0;

void Calleeb498c0(Obj10e6300*, std::uint64_t, Member0_10e6300*);  // callee at 0xb498c0, declared only

// A partial view of the class that owns the function.
class Obj10e6300
{
public:
    void Function10e6300(std::uint64_t a_arg1);
};
