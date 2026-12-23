// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf79050, Functionf79050, a_value, a_index, Functionf79070, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk3C: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objf79050
{
public:
    void Functionf79050(float a_value, std::uint16_t a_index);
    void Functionf79070(float a_value, std::uint16_t a_index);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    float unk38;  // 38
    float unk3C;  // 3C
};
