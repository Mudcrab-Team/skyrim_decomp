// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1386700, Obj1386700::Obj1386700, Obj1386700::unk08, Obj1386700::unk10, Obj1386700::unk18, Obj1386700::~Obj1386700: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj1386700
{
public:
    Obj1386700();
    virtual ~Obj1386700();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
