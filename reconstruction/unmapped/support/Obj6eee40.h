// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6eee40, Obj6eee40::Function6eee40, Callee6e9b70, a_arg1: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj6eee40;

void Callee6e9b70(Obj6eee40*, std::uint64_t, std::uint32_t);  // callee at 0x6e9b70, declared only

// A partial view of the class that owns the function.
class Obj6eee40
{
public:
    void Function6eee40(std::uint64_t a_arg1);
};
