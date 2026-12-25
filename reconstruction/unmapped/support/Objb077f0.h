// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb077f0, Objb077f0::Functionb077f0, value, a_arg1, Objb077f0::unk00, Objb077f0::unk08, Objb077f0::unk10, Objb077f0::unk18, Objb077f0::unk20, Objb077f0::unk28, Objb077f0::unk30, Objb077f0::unk38, Objb077f0::unk40, Objb077f0::unk48, Objb077f0::unk50, Objb077f0::unk58, Objb077f0::unk60, Objb077f0::unk64, DataAb077f0, DataAb077f0::unk00, DataAb077f0::unk08, DataAb077f0::unk10, DataAb077f0::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb077f0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint8_t unk14;  // 14
};

// A partial view of the class that owns the function.
class Objb077f0
{
public:
    std::uint32_t Functionb077f0(DataAb077f0* a_arg1) const;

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
    std::uint8_t unk64;  // 64
};
