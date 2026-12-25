// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb83330, Objb83330::Functionb83330, Calleeb83340, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb83330;

void Calleeb83340(Objb83330*, std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0xb83340, declared only

// A partial view of the class that owns the function.
class Objb83330
{
public:
    void Functionb83330(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
