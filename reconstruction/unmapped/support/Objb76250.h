// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb76250, Objb76250::Functionb76250, Calleec228b0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleec228b0(std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);  // callee at 0xc228b0, declared only

// A partial view of the class that owns the function.
class Objb76250
{
public:
    void Functionb76250(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
