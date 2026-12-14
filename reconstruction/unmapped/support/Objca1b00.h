// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objca1b00, Objca1b00::Functionca1b00, Calleeb55e60, Objca1b00::unk00, Objca1b00::unk08, Objca1b00::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objca1b00;

void Calleeb55e60(void*, Objca1b00*);  // callee at 0xb55e60, declared only

// A partial view of the class that owns the function.
class Objca1b00
{
public:
    void Functionca1b00();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
