// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc58a60, Objc58a60::Functionc58a60, a_arg1, DataAc58a60, DataAc58a60::unk00, DataAc58a60::unk08, DataAc58a60::unk10, DataAc58a60::unk18, DataAc58a60::unk20, DataAc58a60::unk28, DataAc58a60::unk30: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc58a60
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint32_t unk30;  // 30
};

// A partial view of the class that owns the function.
class Objc58a60
{
public:
    std::uint32_t Functionc58a60(DataAc58a60* a_arg1) const;
};
