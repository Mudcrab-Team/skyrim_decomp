// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1573120, Obj1573120::Function1573120, Callee158ed40, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj1573120;

void Callee158ed40(Obj1573120*, std::uint32_t, std::uint64_t, std::uint64_t);  // callee at 0x158ed40, declared only

// A partial view of the class that owns the function.
class Obj1573120
{
public:
    void Function1573120(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
