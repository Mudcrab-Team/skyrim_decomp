// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb07d40, Objb07d40::Functionb07d40, value, a_arg1, Objb07d40::unk00, Objb07d40::unk08, Objb07d40::unk10, Objb07d40::unk18, Objb07d40::unk20, Objb07d40::unk28, Objb07d40::unk30, Objb07d40::unk38, Objb07d40::unk40, Objb07d40::unk48, Objb07d40::unk50, Objb07d40::unk58, Objb07d40::unk60, Objb07d40::unk68, Objb07d40::unk70, DataAb07d40, DataAb07d40::unk00, DataAb07d40::unk08, DataAb07d40::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb07d40
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objb07d40
{
public:
    std::uint32_t Functionb07d40(DataAb07d40* a_arg1) const;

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
    std::uint8_t unk70;  // 70
};
