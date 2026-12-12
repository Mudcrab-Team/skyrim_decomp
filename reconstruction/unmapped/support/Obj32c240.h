// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj32c240, Obj32c240::Function32c240, Obj32c240::unk00, Obj32c240::unk08, Obj32c240::unk0A, Obj32c240::unk0B: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj32c240
{
public:
    std::uint32_t Function32c240() const;

    std::uint64_t unk00;  // 00
    std::uint16_t unk08;  // 08
    std::uint8_t unk0A;  // 0A
    std::uint8_t unk0B;  // 0B
};
