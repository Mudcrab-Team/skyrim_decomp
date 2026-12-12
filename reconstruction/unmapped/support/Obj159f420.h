// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj159f420, Obj159f420::Obj159f420, Obj159f420::unk08, Obj159f420::unk0C, Obj159f420::unk0D, Obj159f420::unk0E, Obj159f420::unk10, Obj159f420::~Obj159f420: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

// A partial view of the class that owns the constructor.
class Obj159f420
{
public:
    Obj159f420();
    virtual ~Obj159f420();

    std::uint32_t unk08;  // 08
    std::uint8_t unk0C;  // 0C
    std::uint8_t unk0D;  // 0D
    std::uint16_t unk0E;  // 0E
    std::uint64_t unk10;  // 10
};
