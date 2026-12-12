// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf3c40, Objbf3c40::Functionbf3c40, g_unkbf3c40_0, Member0_bf3c40, Calleebf3c60, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbf3c40;

struct Member0_bf3c40
{
};

extern Member0_bf3c40 g_unkbf3c40_0;

void Calleebf3c60(Objbf3c40*, std::uint64_t, Member0_bf3c40*, std::uint32_t);  // callee at 0xbf3c60, declared only

// A partial view of the class that owns the function.
class Objbf3c40
{
public:
    void Functionbf3c40(std::uint64_t a_arg1);
};
