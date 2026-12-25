// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10c82a0, Obj10c82a0::Obj10c82a0, Obj10c82a0::unk08, Obj10c82a0::unk0C, Obj10c82a0::unk10, Obj10c82a0::~Obj10c82a0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj10c82a0
{
public:
    Obj10c82a0();
    virtual ~Obj10c82a0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint8_t unk10;  // 10
};
