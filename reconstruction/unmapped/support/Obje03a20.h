// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje03a20, Obje03a20::Obje03a20, Obje03a20::unk08, Obje03a20::unk0A, Obje03a20::unk0C, Obje03a20::unk10, Obje03a20::unk18, Obje03a20::unk1A, Obje03a20::unk1C, Obje03a20::~Obje03a20: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obje03a20
{
public:
    Obje03a20();
    virtual ~Obje03a20();

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint16_t unk1A;  // 1A
    float unk1C;  // 1C
};
