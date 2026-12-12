// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj125b1b0, Obj125b1b0::Function125b1b0, g_unk125b1b0_0, Member0_125b1b0, Callee127190, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj125b1b0;

struct Member0_125b1b0
{
};

extern Member0_125b1b0 g_unk125b1b0_0;

void Callee127190(std::uint64_t, Member0_125b1b0*, Obj125b1b0*);  // callee at 0x127190, declared only

// A partial view of the class that owns the function.
class Obj125b1b0
{
public:
    void Function125b1b0(std::uint64_t a_arg1);
};
