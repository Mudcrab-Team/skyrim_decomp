// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj132dd0, Color132dd0, Function132dd0, unk00, unk01, unk02, unk03, a_color, a_last: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Color132dd0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
};

class Obj132dd0
{
public:
    void Function132dd0(Color132dd0 a_color, std::uint8_t a_last);

    Color132dd0 unk00;  // 00
};
