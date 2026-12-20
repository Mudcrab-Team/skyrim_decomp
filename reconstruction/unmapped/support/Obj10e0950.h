// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10e0950, Obj10e0950::Function10e0950, Callee10e0c10, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj10e0950;

void Callee10e0c10(Obj10e0950*, std::uint64_t, std::uint32_t);  // callee at 0x10e0c10, declared only

// A partial view of the class that owns the function.
class Obj10e0950
{
public:
    void Function10e0950(std::uint64_t a_arg1);
};
