// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb1fc0, Objbb1fc0::Functionbb1fc0, Calleebb1c50, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbb1fc0;

void Calleebb1c50(std::uint64_t, Objbb1fc0*, std::uint32_t);  // callee at 0xbb1c50, declared only

// A partial view of the class that owns the function.
class Objbb1fc0
{
public:
    void Functionbb1fc0(std::uint64_t a_arg1);
};
