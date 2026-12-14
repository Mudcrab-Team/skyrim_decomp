// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12584b0, Obj12584b0::Function12584b0, g_unk12584b0_0, Callee128c1a0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj12584b0;

extern std::uint32_t g_unk12584b0_0;

void Callee128c1a0(Obj12584b0*, std::uint32_t);  // callee at 0x128c1a0, declared only

// A partial view of the class that owns the function.
class Obj12584b0
{
public:
    void Function12584b0();
};
