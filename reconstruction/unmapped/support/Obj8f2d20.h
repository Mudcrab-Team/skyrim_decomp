// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8f2d20, Obj8f2d20::Function8f2d20, Callee637e70, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee637e70(std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0x637e70, declared only

// A partial view of the class that owns the function.
class Obj8f2d20
{
public:
    void Function8f2d20(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
