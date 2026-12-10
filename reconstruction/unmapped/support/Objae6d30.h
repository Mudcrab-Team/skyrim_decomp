// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae6d30, Functionae6d30, Builtae6d30, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtae6d30
{
public:
    explicit Builtae6d30(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x1a];  // 08
};
static_assert(sizeof(Builtae6d30) == 0xd8, "Builtae6d30 size");
class Objae6d30
{
public:
    static std::uint64_t Functionae6d30();
};
