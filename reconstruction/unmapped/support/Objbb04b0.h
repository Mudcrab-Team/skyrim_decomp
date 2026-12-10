// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbb04b0, Functionbb04b0, Builtbb04b0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtbb04b0
{
public:
    explicit Builtbb04b0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x18];  // 08
};
static_assert(sizeof(Builtbb04b0) == 0xc8, "Builtbb04b0 size");
class Objbb04b0
{
public:
    static std::uint64_t Functionbb04b0();
};
