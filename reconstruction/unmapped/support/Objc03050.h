// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc03050, Objc03050::Functionc03050, Calleec03070, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc03050;

void Calleec03070(std::uint64_t, Objc03050*, std::uint64_t);  // callee at 0xc03070, declared only

// A partial view of the class that owns the function.
class Objc03050
{
public:
    void Functionc03050(std::uint64_t a_arg1);
};
