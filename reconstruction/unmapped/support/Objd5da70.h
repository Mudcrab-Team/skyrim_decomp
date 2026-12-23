// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objd5da70, Limitd5da70, Functiond5da70, unk00, unk08, unk10, unk14, a_value, a_limit: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstdint>

struct Limitd5da70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::int32_t unk14;  // 14
};

class Objd5da70
{
public:
    static std::int32_t Functiond5da70(std::int32_t a_value, const Limitd5da70* a_limit);
};
