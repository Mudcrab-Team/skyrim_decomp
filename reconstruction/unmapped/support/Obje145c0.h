// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje145c0, Parte145c0, Functione145c0, unk00, unk08, unk0C, unk10, unk18, unk20: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Parte145c0
{
    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: the target loads the counter into a register of its own before the test, as for a value that other threads change
    volatile std::int32_t unk0C;  // 0C
};

class Obje145c0
{
public:
    bool Functione145c0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Parte145c0* unk20;  // 20
};
