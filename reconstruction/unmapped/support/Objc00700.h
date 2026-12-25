// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc00700, Objc00700::Functionc00700, Calleec00660, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc00700;

void Calleec00660(Objc00700*, std::uint64_t, std::uint32_t);  // callee at 0xc00660, declared only

// A partial view of the class that owns the function.
class Objc00700
{
public:
    void Functionc00700(std::uint64_t a_arg1);
};
