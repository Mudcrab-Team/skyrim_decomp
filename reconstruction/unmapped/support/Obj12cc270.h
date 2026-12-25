// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj12cc270, Obj12cc270::Function12cc270, Callee12cc830, Obj12cc270::unk00, Obj12cc270::unk08, Obj12cc270::unk10, Obj12cc270::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee12cc830();  // callee at 0x12cc830, declared only

// A partial view of the class that owns the function.
class Obj12cc270
{
public:
    void Function12cc270();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
