// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb10670, Objb10670::Functionb10670, value, a_arg1, Objb10670::unk00, Objb10670::unk08, Objb10670::unk10, Objb10670::unk18, Objb10670::unk20, Objb10670::unk28, Objb10670::unk30, Objb10670::unk38, Objb10670::unk40, Objb10670::unk48, Objb10670::unk50, Objb10670::unk58, Objb10670::unk60, Objb10670::unk68, Objb10670::unk70, Objb10670::unk74, Objb10670::unk78, DataAb10670, DataAb10670::unk00, DataAb10670::unk08, DataAb10670::unk10, DataAb10670::unk14, DataAb10670::unk18: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb10670
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint8_t unk18;  // 18
};

// A partial view of the class that owns the function.
class Objb10670
{
public:
    std::uint32_t Functionb10670(DataAb10670* a_arg1) const;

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
    std::uint32_t unk70;  // 70
    std::uint32_t unk74;  // 74
    std::uint8_t unk78;  // 78
};
