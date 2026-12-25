// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc2ceb0, Functionc2ceb0, Builtc2ceb0, unk00, unk08: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>
class Builtc2ceb0
{
public:
    explicit Builtc2ceb0(std::int32_t a_flag);  // declared only; the function's one callee
    std::uint64_t unk00;          // 00
    std::uint64_t unk08[0x28];  // 08
};
static_assert(sizeof(Builtc2ceb0) == 0x148, "Builtc2ceb0 size");
class Objc2ceb0
{
public:
    static std::uint64_t Functionc2ceb0();
};
