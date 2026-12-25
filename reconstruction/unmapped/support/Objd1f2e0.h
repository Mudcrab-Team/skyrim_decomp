// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd1f2e0, Objd1f2e0::Functiond1f2e0, g_unkd1f2e0_0, Member0_d1f2e0, Calleed1f300, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objd1f2e0;

struct Member0_d1f2e0
{
};

extern Member0_d1f2e0 g_unkd1f2e0_0;

void Calleed1f300(Objd1f2e0*, std::uint64_t, std::uint64_t, Member0_d1f2e0*);  // callee at 0xd1f300, declared only

// A partial view of the class that owns the function.
class Objd1f2e0
{
public:
    void Functiond1f2e0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
