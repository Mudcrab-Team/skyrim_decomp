// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12b3f90, Obj12b3f90::Function12b3f90, Callee15a743c, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee15a743c(std::uint64_t, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Obj12b3f90
{
public:
    void Function12b3f90(std::uint64_t a_arg1);
};
