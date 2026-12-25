// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb80ed0, Objb80ed0::Objb80ed0, a_arg1, Objb80ed0::unk08, Objb80ed0::unk0C, Objb80ed0::unk10, Objb80ed0::unk18, Objb80ed0::unk1C, Objb80ed0::~Objb80ed0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Objb80ed0
{
public:
    Objb80ed0(std::uint32_t a_arg1);
    virtual ~Objb80ed0();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint16_t unk1C;  // 1C
};
