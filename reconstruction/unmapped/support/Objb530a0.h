// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb530a0, Functionb530a0, Builtb530a0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtb530a0
{
public:
    explicit Builtb530a0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x1e];  // 08
};
static_assert(sizeof(Builtb530a0) == 0xf8, "Builtb530a0 size");
class Objb530a0
{
public:
    static std::uint64_t Functionb530a0();
};
