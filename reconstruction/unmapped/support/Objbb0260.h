// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb0260, Functionbb0260, Builtbb0260, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtbb0260
{
public:
    explicit Builtbb0260(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x1a];  // 08
};
static_assert(sizeof(Builtbb0260) == 0xd8, "Builtbb0260 size");
class Objbb0260
{
public:
    static std::uint64_t Functionbb0260();
};
