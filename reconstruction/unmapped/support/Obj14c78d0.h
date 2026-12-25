// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj14c78d0, Obj14c78d0::Function14c78d0, Callee383b70, Obj14c78d0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee383b70();  // callee at 0x383b70, declared only

// A partial view of the class that owns the function.
class Obj14c78d0
{
public:
    void Function14c78d0();

    std::uint64_t unk00;  // 00
};
