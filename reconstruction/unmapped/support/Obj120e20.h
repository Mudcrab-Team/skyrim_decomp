// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj120e20, Obj120e20::Function120e20, Obj120e20::unk00, Obj120e20::unk08, Obj120e20::unk10, Obj120e20::unk18, Obj120e20::unk20, Obj120e20::unk24: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the function.
class Obj120e20
{
public:
    std::int64_t Function120e20() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint32_t unk20;  // 20
    std::int32_t unk24;  // 24
};
