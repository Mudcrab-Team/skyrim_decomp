// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj316ff0, Function316ff0, Function317010, Function317040, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38_0, unk38_1: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj316ff0
{
public:
    void Function316ff0();
    void Function317010();
    void Function317040();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint8_t unk38_0 : 1;  // 38
    std::uint8_t unk38_1 : 1;
};
