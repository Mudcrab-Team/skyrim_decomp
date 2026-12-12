// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb17430, Objb17430::Functionb17430, value, a_arg1, Objb17430::unk00, Objb17430::unk08, Objb17430::unk10, Objb17430::unk18, Objb17430::unk20, Objb17430::unk28, Objb17430::unk30, Objb17430::unk38, Objb17430::unk40, Objb17430::unk48, Objb17430::unk50, Objb17430::unk58, Objb17430::unk60, Objb17430::unk68, Objb17430::unk70, DataAb17430, DataAb17430::unk00, DataAb17430::unk08, DataAb17430::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb17430
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objb17430
{
public:
    std::uint32_t Functionb17430(DataAb17430* a_arg1) const;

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
};
