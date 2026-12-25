// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj116e2b0, Obj116e2b0::Function116e2b0, g_unk116e2b0_0, Callee116e2d0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj116e2b0;

extern std::uint64_t g_unk116e2b0_0;

void Callee116e2d0(Obj116e2b0*, std::uint64_t, std::uint32_t);  // callee at 0x116e2d0, declared only

// A partial view of the class that owns the function.
class Obj116e2b0
{
public:
    void Function116e2b0();
};
