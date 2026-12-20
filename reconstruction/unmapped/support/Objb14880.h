// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb14880, Objb14880::Functionb14880, value, a_arg1, Objb14880::unk00, Objb14880::unk08, Objb14880::unk10, Objb14880::unk18, Objb14880::unk20, Objb14880::unk28, Objb14880::unk30, Objb14880::unk38, Objb14880::unk40, Objb14880::unk48, Objb14880::unk50, Objb14880::unk58, Objb14880::unk60, DataAb14880, DataAb14880::unk00, DataAb14880::unk08, DataAb14880::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb14880
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objb14880
{
public:
    std::uint32_t Functionb14880(DataAb14880* a_arg1) const;

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint32_t unk60;  // 60
};
