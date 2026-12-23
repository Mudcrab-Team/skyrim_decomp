// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj3ae620, Function3ae620, a_value, unk00, unk04, unk08: GUESS(low) STANDIN; original owner is unknown; the unit Unk3ae600_3ae600 stores a pointer at the same place, so the member may be a union
#pragma once
#include <cstdint>

class Obj3ae620
{
public:
    void Function3ae620(std::uint32_t a_value);

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};
