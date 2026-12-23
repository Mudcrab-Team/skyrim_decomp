// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf79700, Functionf79700, a_value, a_index, Functionf79720, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk44: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objf79700
{
public:
    void Functionf79700(float a_value, std::uint16_t a_index);
    void Functionf79720(float a_value, std::uint16_t a_index);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    float unk40;  // 40
    float unk44;  // 44
};
