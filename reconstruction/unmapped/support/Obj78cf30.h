// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj78cf30, Obj78cf30::Function78cf30, Callee78d720, Obj78cf30::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee78d720(void*, std::uint32_t);  // callee at 0x78d720, declared only

// A partial view of the class that owns the function.
class Obj78cf30
{
public:
    void Function78cf30();

    void* unk00;  // 00
};
