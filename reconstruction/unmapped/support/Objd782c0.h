// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd782c0, Functiond782c0, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; original owner is unknown; the units Objd782a0, Objd782b0 and Objd782d0 read the same member, but none of their headers declares this function
#pragma once
#include <cstdint>

class Objd782c0
{
public:
    bool Functiond782c0() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
};
