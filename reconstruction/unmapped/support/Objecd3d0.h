// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecd3d0, Objecd3d0::Objecd3d0, Objecd3d0::unk08, Objecd3d0::unk0C, Objecd3d0::unk10, Objecd3d0::~Objecd3d0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Objecd3d0
{
public:
    Objecd3d0();
    virtual ~Objecd3d0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
