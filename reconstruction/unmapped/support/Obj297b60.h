// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj297b60, Obj297b60::Function297b60, Callee228110, Obj297b60::unk00, Obj297b60::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee228110();  // callee at 0x228110, declared only

// A partial view of the class that owns the function.
class Obj297b60
{
public:
    void Function297b60();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
