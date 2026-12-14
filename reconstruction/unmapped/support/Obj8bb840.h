// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8bb840, Obj8bb840::Function8bb840, Callee854fa0, a_arg1, Obj8bb840::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee854fa0(std::uint64_t, void*);  // callee at 0x854fa0, declared only

// A partial view of the class that owns the function.
class Obj8bb840
{
public:
    void Function8bb840(std::uint64_t a_arg1);

    void* unk00;  // 00
};
