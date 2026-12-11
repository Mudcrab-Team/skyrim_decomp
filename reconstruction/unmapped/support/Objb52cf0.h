// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb52cf0, Functionb52cf0, Builtb52cf0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtb52cf0
{
public:
    explicit Builtb52cf0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x36];  // 08
};
static_assert(sizeof(Builtb52cf0) == 0x1b8, "Builtb52cf0 size");
class Objb52cf0
{
public:
    static std::uint64_t Functionb52cf0();
};
