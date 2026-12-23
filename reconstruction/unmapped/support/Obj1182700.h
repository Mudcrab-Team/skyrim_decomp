// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj1182700, Part1182700, Function1182700, unk00, unk08, unk10, unk18: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part1182700
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

class Obj1182700
{
public:
    void* Function1182700() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    Part1182700* unk18;  // 18
};
