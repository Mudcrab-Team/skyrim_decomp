// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfbf60, Objbfbf60::Functionbfbf60, Calleebfbf80, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objbfbf60;

void Calleebfbf80(Objbfbf60*, std::uint64_t, std::uint32_t, std::uint8_t);  // callee at 0xbfbf80, declared only

// A partial view of the class that owns the function.
class Objbfbf60
{
public:
    void Functionbfbf60(std::uint64_t a_arg1);
};
