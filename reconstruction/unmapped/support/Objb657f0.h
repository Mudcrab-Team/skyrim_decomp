// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb657f0, Objb657f0::Functionb657f0, Calleeb65a00, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb657f0;

void Calleeb65a00(Objb657f0*, std::uint32_t, std::uint64_t);  // callee at 0xb65a00, declared only

// A partial view of the class that owns the function.
class Objb657f0
{
public:
    void Functionb657f0(std::uint64_t a_arg1);
};
