// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd76000, Functiond76000, unk00, unk08, unk10, unk18, unk20, unk24, second: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <atomic>
#include <cstdint>

class Objd76000
{
public:
    std::int32_t Functiond76000() const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::atomic<std::int32_t> unk20;  // 20
    std::atomic<std::int32_t> unk24;  // 24
};
