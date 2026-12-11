// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb0220, Functionbb0220, Builtbb0220, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtbb0220
{
public:
    explicit Builtbb0220(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x14];  // 08
};
static_assert(sizeof(Builtbb0220) == 0xa8, "Builtbb0220 size");
class Objbb0220
{
public:
    static std::uint64_t Functionbb0220();
};
