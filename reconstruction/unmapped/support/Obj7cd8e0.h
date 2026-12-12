// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7cd8e0, Obj7cd8e0::Function7cd8e0, Callee7cf6d0, a_arg1, a_arg2: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee7cf6d0(std::uint64_t, std::uint64_t, std::uint32_t);  // callee at 0x7cf6d0, declared only

// A partial view of the class that owns the function.
class Obj7cd8e0
{
public:
    void Function7cd8e0(std::uint64_t a_arg1, std::uint64_t a_arg2);
};
