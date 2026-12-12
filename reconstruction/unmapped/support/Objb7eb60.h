// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb7eb60, Objb7eb60::Objb7eb60, a_arg1, Objb7eb60::unk08, Objb7eb60::unk0C, Objb7eb60::unk10, Objb7eb60::~Objb7eb60: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Objb7eb60
{
public:
    Objb7eb60(std::uint64_t a_arg1);
    virtual ~Objb7eb60();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
};
