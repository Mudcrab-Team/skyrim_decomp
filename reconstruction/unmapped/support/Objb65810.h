// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb65810, Objb65810::Functionb65810, Calleeb65a00, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb65810;

void Calleeb65a00(Objb65810*, std::uint32_t, std::uint64_t);  // callee at 0xb65a00, declared only

// A partial view of the class that owns the function.
class Objb65810
{
public:
    void Functionb65810(std::uint64_t a_arg1);
};
