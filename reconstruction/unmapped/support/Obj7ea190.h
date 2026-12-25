// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj7ea190, Obj7ea190::Function7ea190, Obj7ea190::unk00, Obj7ea190::unk08, Obj7ea190::unk0C, Obj7ea190::unk10, Obj7ea190::unk18, Obj7ea190::unk1C: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj7ea190
{
public:
    void Function7ea190();

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
