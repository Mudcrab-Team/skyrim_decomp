// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1181030, Part1181030, Function1181030, unk00, unk370, unk08, unk10, unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part1181030
{
    std::uint64_t unk00[110];  // 00; not used here
    std::uint8_t unk370;  // 370
};

class Obj1181030
{
public:
    void Function1181030();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Part1181030* unk18;  // 18
};
