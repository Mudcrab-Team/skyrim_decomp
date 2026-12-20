// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1107580, Obj1107580::Obj1107580, Obj1107580::unk08, Obj1107580::unk0C, Obj1107580::unk10, Obj1107580::unk14, Obj1107580::~Obj1107580: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj1107580
{
public:
    Obj1107580();
    virtual ~Obj1107580();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
