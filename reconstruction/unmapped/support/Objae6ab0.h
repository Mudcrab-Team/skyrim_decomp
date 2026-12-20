// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae6ab0, Functionae6ab0, Builtae6ab0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtae6ab0
{
public:
    explicit Builtae6ab0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x1c];  // 08
};
static_assert(sizeof(Builtae6ab0) == 0xe8, "Builtae6ab0 size");
class Objae6ab0
{
public:
    static std::uint64_t Functionae6ab0();
};
