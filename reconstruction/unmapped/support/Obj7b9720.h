// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7b9720, Obj7b9720::Function7b9720, Callee639b00, a_arg1, Obj7b9720::unk00, Obj7b9720::unk08, Obj7b9720::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Callee639b00(std::uint64_t, void*, std::uint32_t);  // callee at 0x639b00, declared only

// A partial view of the class that owns the function.
class Obj7b9720
{
public:
    void Function7b9720(std::uint64_t a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
