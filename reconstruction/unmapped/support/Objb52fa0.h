// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb52fa0, Functionb52fa0, Builtb52fa0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtb52fa0
{
public:
    explicit Builtb52fa0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x58];  // 08
};
static_assert(sizeof(Builtb52fa0) == 0x2c8, "Builtb52fa0 size");
class Objb52fa0
{
public:
    static std::uint64_t Functionb52fa0();
};
