// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6e4c00, Obj6e4c00::Function6e4c00, Callee6e4a90, Obj6e4c00::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee6e4a90(std::uint32_t);  // callee at 0x6e4a90, declared only

// A partial view of the class that owns the function.
class Obj6e4c00
{
public:
    void Function6e4c00();

    std::uint8_t unk00;  // 00
};
