// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objae63e0, Functionae63e0, Builtae63e0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtae63e0
{
public:
    explicit Builtae63e0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x1e];  // 08
};
static_assert(sizeof(Builtae63e0) == 0xf8, "Builtae63e0 size");
class Objae63e0
{
public:
    static std::uint64_t Functionae63e0();
};
