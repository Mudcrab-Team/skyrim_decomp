// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj181560, Obj181560::Obj181560, Obj181560::unk08, Obj181560::unk10, Obj181560::~Obj181560: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj181560
{
public:
    Obj181560();
    virtual ~Obj181560();

    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};
