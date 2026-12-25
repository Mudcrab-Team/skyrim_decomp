// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae5e80, Functionae5e80, Builtae5e80, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtae5e80
{
public:
    explicit Builtae5e80(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x20];  // 08
};
static_assert(sizeof(Builtae5e80) == 0x108, "Builtae5e80 size");
class Objae5e80
{
public:
    static std::uint64_t Functionae5e80();
};
