// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj46e230, Obj46e230::Obj46e230, Obj46e230::unk08, Obj46e230::unk0C, Obj46e230::unk10, Obj46e230::unk18, Obj46e230::~Obj46e230: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj46e230
{
public:
    Obj46e230();
    virtual ~Obj46e230();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
};
