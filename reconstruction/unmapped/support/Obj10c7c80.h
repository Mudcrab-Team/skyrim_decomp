// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10c7c80, Obj10c7c80::Obj10c7c80, Obj10c7c80::unk08, Obj10c7c80::unk0C, Obj10c7c80::unk10, Obj10c7c80::~Obj10c7c80: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj10c7c80
{
public:
    Obj10c7c80();
    virtual ~Obj10c7c80();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    float unk10;  // 10
};
