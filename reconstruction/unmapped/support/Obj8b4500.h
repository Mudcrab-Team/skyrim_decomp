// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8b4500, Part8b4500, Function8b4500, unk00, unk08, unk10, unk18, unk20, unk28, unk30: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Part8b4500
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};

class Obj8b4500
{
public:
    bool Function8b4500() const;

    Part8b4500* unk00;  // 00
};
