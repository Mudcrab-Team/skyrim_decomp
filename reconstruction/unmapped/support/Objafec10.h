// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objafec10, Objafec10::Objafec10, Objafec10::unk08, Objafec10::unk0C, Objafec10::unk10, Objafec10::unk18, Objafec10::unk20, Objafec10::~Objafec10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Objafec10
{
public:
    Objafec10();
    virtual ~Objafec10();

    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t unk20;  // 20
};
