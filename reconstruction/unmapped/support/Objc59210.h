// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc59210, Objc59210::Functionc59210, g_unkc59210_0, g_unkc59210_1, Member0_c59210, Member1_c59210, Calleeaa57b0, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc59210;

struct Member0_c59210
{
};

struct Member1_c59210
{
};

extern Member1_c59210 g_unkc59210_1;
extern Member0_c59210 g_unkc59210_0;

void Calleeaa57b0(Objc59210*, std::uint64_t, Member0_c59210*, Member1_c59210*);  // callee at 0xaa57b0, declared only

// A partial view of the class that owns the function.
class Objc59210
{
public:
    void Functionc59210(std::uint64_t a_arg1);
};
