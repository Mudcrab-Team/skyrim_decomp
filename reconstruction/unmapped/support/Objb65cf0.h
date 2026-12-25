// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb65cf0, Objb65cf0::Functionb65cf0, a_arg1, Objb65cf0::unk00, Objb65cf0::unk08, Objb65cf0::unk10, Objb65cf0::unk18, Objb65cf0::unk20, Objb65cf0::unk28, Objb65cf0::unk30, Objb65cf0::unk38, Objb65cf0::unk40, Objb65cf0::unk48, Objb65cf0::unk50, Objb65cf0::unk58, Objb65cf0::unk60, Objb65cf0::unk68, Objb65cf0::unk6C, DataAb65cf0, DataAb65cf0::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb65cf0
{
    std::uint32_t unk00;  // 00
};

// A partial view of the class that owns the function.
class Objb65cf0
{
public:
    std::uint32_t Functionb65cf0(DataAb65cf0* a_arg1) const;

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
    std::uint32_t unk6C;  // 6C
};
