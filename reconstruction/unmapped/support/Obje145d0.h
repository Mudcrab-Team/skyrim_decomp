// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje145d0, Functione145d0, unk00, unk08, unk0C: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <atomic>
#include <cstdint>

class Obje145d0
{
public:
    bool Functione145d0() const;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::atomic<std::int32_t> unk0C;  // 0C
};
