// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd484f0, Functiond484f0, Functiond51cf0, a_value, unk00, unk01: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

// The 8-byte member directly follows a byte, so the class is packed.
#pragma pack(push, 1)

class Objd484f0
{
public:
    std::uint64_t Functiond484f0() const;
    void Functiond51cf0(std::uint64_t a_value);

    std::uint8_t unk00;   // 00
    std::uint64_t unk01;  // 01
};
#pragma pack(pop)
