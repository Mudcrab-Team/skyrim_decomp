// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf0dfb0, unk00, unk02, unk04: GUESS(low) STANDIN; probably NiSkinData::BoneVertData, whose shared declaration has no constructor
#pragma once
#include <cstdint>

class Objf0dfb0
{
public:
    Objf0dfb0();

    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    float unk04;  // 04
};
