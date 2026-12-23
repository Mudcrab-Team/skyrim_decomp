// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd44cb0, Partd44cb0, Functiond44cb0, unk00, unkC8, unk08, unk10, unk18, unk20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Partd44cb0
{
    std::uint64_t unk00[25];  // 00; not used here
    bool unkC8;  // C8
};

class Objd44cb0
{
public:
    void Functiond44cb0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Partd44cb0* unk20;  // 20
};
