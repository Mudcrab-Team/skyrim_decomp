// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf789e0, Functionf789e0, a_value, a_index, Functionf78a00, unk00, unk48, unk4C: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Objf789e0
{
public:
    void Functionf789e0(float a_value, std::uint16_t a_index);
    void Functionf78a00(float a_value, std::uint16_t a_index);

    std::uint64_t unk00[9];  // 00; not used here
    float unk48;  // 48
    float unk4C;  // 4C
};
