// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd71e70, Objd71e70::Functiond71e70, Calleed72bc0, Calleed70e00, Objd71e70::unk00, Objd71e70::unk08, Objd71e70::unk09, Objd71e70::unk0A: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleed72bc0();  // callee at 0xd72bc0, declared only
void Calleed70e00();  // callee at 0xd70e00, declared only

// A partial view of the class that owns the function.
class Objd71e70
{
public:
    void Functiond71e70();

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
};
