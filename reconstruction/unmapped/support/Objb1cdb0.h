// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb1cdb0, Objb1cdb0::Functionb1cdb0, Calleeb29e00, a_arg1, a_arg2, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb1cdb0;

void Calleeb29e00(Objb1cdb0*, std::uint64_t, std::uint64_t);  // callee at 0xb29e00, declared only

// A partial view of the class that owns the function.
class Objb1cdb0
{
public:
    void Functionb1cdb0(void* a_arg1, std::uint64_t a_arg2, std::uint64_t a_arg3);
};
