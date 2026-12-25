// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj195810, Obj195810::Function195810, Calleefc9820, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleefc9820(std::uint64_t, std::uint32_t);  // callee at 0xfc9820, declared only

// A partial view of the class that owns the function.
class Obj195810
{
public:
    void Function195810(std::uint64_t a_arg1, std::uint32_t a_arg2);
};
