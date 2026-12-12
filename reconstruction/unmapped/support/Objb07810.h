// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb07810, Objb07810::Functionb07810, value, a_arg1, Objb07810::unk00, Objb07810::unk08, Objb07810::unk10, Objb07810::unk18, Objb07810::unk20, Objb07810::unk28, Objb07810::unk30, Objb07810::unk38, Objb07810::unk40, Objb07810::unk48, Objb07810::unk50, Objb07810::unk58, Objb07810::unk60, Objb07810::unk64, DataAb07810, DataAb07810::unk00, DataAb07810::unk08, DataAb07810::unk10, DataAb07810::unk14: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb07810
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint8_t unk14;  // 14
};

// A partial view of the class that owns the function.
class Objb07810
{
public:
    std::uint32_t Functionb07810(DataAb07810* a_arg1);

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
