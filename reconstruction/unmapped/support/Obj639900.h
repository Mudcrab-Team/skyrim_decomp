// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj639900, Obj639900::Obj639900, Obj639900::unk08, Obj639900::unk10, Obj639900::~Obj639900: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj639900
{
public:
    Obj639900();
    virtual ~Obj639900();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
