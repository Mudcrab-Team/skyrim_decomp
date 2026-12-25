// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb19160, Objb19160::Functionb19160, value, a_arg1, Objb19160::unk00, Objb19160::unk08, Objb19160::unk10, Objb19160::unk18, Objb19160::unk20, Objb19160::unk28, Objb19160::unk30, Objb19160::unk38, Objb19160::unk40, Objb19160::unk48, Objb19160::unk50, Objb19160::unk58, Objb19160::unk60, Objb19160::unk68, DataAb19160, DataAb19160::unk00, DataAb19160::unk08, DataAb19160::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb19160
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objb19160
{
public:
    std::uint32_t Functionb19160(DataAb19160* a_arg1) const;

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
    std::uint32_t unk68;  // 68
};
