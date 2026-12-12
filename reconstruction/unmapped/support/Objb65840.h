// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb65840, Objb65840::Functionb65840, Calleeb65a00, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb65840;

void Calleeb65a00(Objb65840*, std::uint32_t, std::uint64_t);  // callee at 0xb65a00, declared only

// A partial view of the class that owns the function.
class Objb65840
{
public:
    void Functionb65840(std::uint64_t a_arg1);
};
