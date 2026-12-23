// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1181d30, Part1181d30, Function1181d30, unk00, unk08, unk10, unk18, unk20, Function1181d40: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part1181d30
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* unk18;  // 18
    void* unk20;  // 20
};

class Obj1181d30
{
public:
    void* Function1181d30() const;
    void* Function1181d40() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Part1181d30* unk18;  // 18
};
