// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj13e6bd0, Obj13e6bd0::Function13e6bd0, Callee13e6be0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj13e6bd0;

void Callee13e6be0(Obj13e6bd0*, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x13e6be0, declared only

// A partial view of the class that owns the function.
class Obj13e6bd0
{
public:
    void Function13e6bd0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
