// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7a7f70, Obj7a7f70::Function7a7f70, Obj7a7f70::unk00, Obj7a7f70::unk08, Obj7a7f70::unk10, Obj7a7f70::unk18, Obj7a7f70::unk20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj7a7f70
{
public:
    void Function7a7f70();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
