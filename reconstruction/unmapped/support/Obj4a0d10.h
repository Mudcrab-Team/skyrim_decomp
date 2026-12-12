// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj4a0d10, Obj4a0d10::Obj4a0d10, a_arg1, Obj4a0d10::unk08, Obj4a0d10::unk10, Obj4a0d10::~Obj4a0d10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj4a0d10
{
public:
    Obj4a0d10(std::uint32_t a_arg1);
    virtual ~Obj4a0d10();

    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};
