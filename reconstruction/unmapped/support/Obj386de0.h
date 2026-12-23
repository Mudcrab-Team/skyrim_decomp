// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj386de0, Function386de0, a_unused, a_value, unk00, unk08, unk10, unk18, unk20, unk28: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

class Obj386de0
{
public:
    void Function386de0(void* a_unused, std::uint32_t a_value);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint32_t unk28;  // 28
};
