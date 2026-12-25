// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb03f0, Functionbb03f0, Builtbb03f0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtbb03f0
{
public:
    explicit Builtbb03f0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x14];  // 08
};
static_assert(sizeof(Builtbb03f0) == 0xa8, "Builtbb03f0 size");
class Objbb03f0
{
public:
    static std::uint64_t Functionbb03f0();
};
