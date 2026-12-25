// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb03b0, Functionbb03b0, Builtbb03b0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtbb03b0
{
public:
    explicit Builtbb03b0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x1a];  // 08
};
static_assert(sizeof(Builtbb03b0) == 0xd8, "Builtbb03b0 size");
class Objbb03b0
{
public:
    static std::uint64_t Functionbb03b0();
};
