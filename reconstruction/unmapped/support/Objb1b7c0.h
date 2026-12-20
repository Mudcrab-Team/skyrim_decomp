// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb1b7c0, Objb1b7c0::Functionb1b7c0, Calleeb1bff0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb1b7c0;

void Calleeb1bff0(Objb1b7c0*, std::uint64_t, std::uint64_t, Objb1b7c0*);  // callee at 0xb1bff0, declared only

// A partial view of the class that owns the function.
class Objb1b7c0
{
public:
    void Functionb1b7c0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
