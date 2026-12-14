// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj63b490, Obj63b490::Function63b490, Calleecde040: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj63b490;

void Calleecde040(Obj63b490*, std::uint32_t, std::uint32_t);  // callee at 0xcde040, declared only

// A partial view of the class that owns the function.
class Obj63b490
{
public:
    void Function63b490();
};
