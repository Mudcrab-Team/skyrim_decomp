// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10f800, Entry10f800, Function10f800, unk00, unk08, a_index: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Entry10f800
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

class Obj10f800
{
public:
    Entry10f800* Function10f800(std::uint32_t a_index) const;

    std::uint64_t unk00;  // 00
    Entry10f800* unk08;  // 08
};
