// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbfbbd0, Functionbfbbd0, Builtbfbbd0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtbfbbd0
{
public:
    explicit Builtbfbbd0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x18];  // 08
};
static_assert(sizeof(Builtbfbbd0) == 0xc8, "Builtbfbbd0 size");
class Objbfbbd0
{
public:
    static std::uint64_t Functionbfbbd0();
};
