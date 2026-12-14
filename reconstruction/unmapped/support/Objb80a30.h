// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb80a30, Objb80a30::Objb80a30, Objb80a30::unk08, Objb80a30::unk0C, Objb80a30::unk10, Objb80a30::unk14, Objb80a30::~Objb80a30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Objb80a30
{
public:
    Objb80a30();
    virtual ~Objb80a30();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    float unk10;  // 10
    float unk14;  // 14
};
