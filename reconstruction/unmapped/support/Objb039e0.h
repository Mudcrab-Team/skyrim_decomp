// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb039e0, Objb039e0::Functionb039e0, value, a_arg1, Objb039e0::unk00, Objb039e0::unk08, Objb039e0::unk10, Objb039e0::unk18, Objb039e0::unk20, Objb039e0::unk28, Objb039e0::unk30, Objb039e0::unk38, Objb039e0::unk40, Objb039e0::unk48, Objb039e0::unk50, Objb039e0::unk58, Objb039e0::unk59, DataAb039e0, DataAb039e0::unk00, DataAb039e0::unk08, DataAb039e0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb039e0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objb039e0
{
public:
    std::uint32_t Functionb039e0(DataAb039e0* a_arg1) const;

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
    std::uint8_t unk58;  // 58
    std::uint8_t unk59;  // 59
};
