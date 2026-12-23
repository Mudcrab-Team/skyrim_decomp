// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1201cb0, Function1201cb0, a_first, a_second, unk00, unk08, unk09, unk0A, unk0C, unk10, unk18, unk20, unk28, unk30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj1201cb0
{
public:
    void Function1201cb0(void* a_first, std::uint32_t a_second);

    std::uint64_t unk00;  // 00
    bool unk08;  // 08
    std::uint8_t unk09;  // 09
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    void* unk28;  // 28
    std::uint32_t unk30;  // 30
};
