// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb14890, Objb14890::Functionb14890, value, a_arg1, Objb14890::unk00, Objb14890::unk08, Objb14890::unk10, Objb14890::unk18, Objb14890::unk20, Objb14890::unk28, Objb14890::unk30, Objb14890::unk38, Objb14890::unk40, Objb14890::unk48, Objb14890::unk50, Objb14890::unk58, Objb14890::unk60, DataAb14890, DataAb14890::unk00, DataAb14890::unk08, DataAb14890::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb14890
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objb14890
{
public:
    std::uint32_t Functionb14890(DataAb14890* a_arg1);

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
