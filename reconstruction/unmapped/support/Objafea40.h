// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objafea40, Objafea40::Objafea40, Objafea40::unk08, Objafea40::unk0C, Objafea40::unk10, Objafea40::unk18, Objafea40::~Objafea40: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Objafea40
{
public:
    Objafea40();
    virtual ~Objafea40();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
