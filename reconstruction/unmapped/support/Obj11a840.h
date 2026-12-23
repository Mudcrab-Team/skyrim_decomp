// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj11a840, Function11a840, a_index, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj11a840
{
public:
    void** Function11a840(std::uint32_t a_index) const;

    std::uint64_t unk00;  // 00
    void** unk08;  // 08
};
