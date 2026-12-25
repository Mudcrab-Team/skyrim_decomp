// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj86ff90, Obj86ff90::Function86ff90, Callee637e70, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj86ff90;

void Callee637e70(std::uint64_t, Obj86ff90*, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj86ff90
{
public:
    void Function86ff90(std::uint64_t a_arg1);
};
