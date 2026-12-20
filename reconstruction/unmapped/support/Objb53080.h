// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb53080, Functionb53080, Builtb53080, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtb53080
{
public:
    explicit Builtb53080(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x84];  // 08
};
static_assert(sizeof(Builtb53080) == 0x428, "Builtb53080 size");
class Objb53080
{
public:
    static std::uint64_t Functionb53080();
};
