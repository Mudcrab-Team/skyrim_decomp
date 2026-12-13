// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb3f810, Objb3f810::Functionb3f810, a_arg1, Objb3f810::unk00, Objb3f810::unk08, Objb3f810::unk10, Objb3f810::unk18, Objb3f810::unk20, Objb3f810::unk28, Objb3f810::unk30, Objb3f810::unk38, Objb3f810::unk40, Objb3f810::unk48, Objb3f810::unk50, Objb3f810::unk58, Objb3f810::unk60, Objb3f810::unk68, Objb3f810::unk70, Objb3f810::unk78, Objb3f810::unk80, DataAb3f810, DataAb3f810::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb3f810
{
    std::uint8_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb3f810
{
public:
    DataAb3f810* Functionb3f810(DataAb3f810* a_arg1) const;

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
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint8_t unk80;  // 80
};
