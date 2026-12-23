// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj132dc0, Color132dc0, Function132dc0, unk00, unk01, unk02, unk03, a_color, a_last: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Color132dc0
{
    std::uint8_t unk00;  // 00
    std::uint8_t unk01;  // 01
    std::uint8_t unk02;  // 02
    std::uint8_t unk03;  // 03
};

class Obj132dc0
{
public:
    void Function132dc0(const Color132dc0& a_color, std::uint8_t a_last);

    Color132dc0 unk00;  // 00
};
