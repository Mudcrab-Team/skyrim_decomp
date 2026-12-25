// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae5de0, Functionae5de0, Builtae5de0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtae5de0
{
public:
    explicit Builtae5de0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x14];  // 08
};
static_assert(sizeof(Builtae5de0) == 0xa8, "Builtae5de0 size");
class Objae5de0
{
public:
    static std::uint64_t Functionae5de0();
};
