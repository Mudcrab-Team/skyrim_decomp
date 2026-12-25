// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab9650, Objab9650::Functionab9650, g_unkab9650_0, Member0_ab9650, Calleeab9860, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objab9650;

struct Member0_ab9650
{
};

extern Member0_ab9650 g_unkab9650_0;

void Calleeab9860(Objab9650*, std::uint32_t, std::uint32_t, Member0_ab9650*);  // callee at 0xab9860, declared only

// A partial view of the class that owns the function.
class Objab9650
{
public:
    void Functionab9650(std::int32_t a_arg1);
};
