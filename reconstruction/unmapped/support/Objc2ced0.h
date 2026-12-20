// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc2ced0, Functionc2ced0, Builtc2ced0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtc2ced0
{
public:
    explicit Builtc2ced0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x2c];  // 08
};
static_assert(sizeof(Builtc2ced0) == 0x168, "Builtc2ced0 size");
class Objc2ced0
{
public:
    static std::uint64_t Functionc2ced0();
};
