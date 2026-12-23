// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objab8a30, Functionab8a30, Functionab95e0, a_list, a_count, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; original owner is unknown; the unit Objab8a00 uses the same two members, but its header does not declare this function
#pragma once
#include <cstdint>

void Functionab95e0(void** a_list, std::int32_t a_count);  // external: 0xab95e0

class Objab8a30
{
public:
    void Functionab8a30();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void** unk10;  // 10
    std::int32_t unk18;  // 18
};
