// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc49740, Functionc49740, Builtc49740, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtc49740
{
public:
    explicit Builtc49740(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x2];  // 08
};
static_assert(sizeof(Builtc49740) == 0x18, "Builtc49740 size");
class Objc49740
{
public:
    static std::uint64_t Functionc49740();
};
