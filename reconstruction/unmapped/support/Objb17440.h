// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb17440, Objb17440::Functionb17440, value, a_arg1, Objb17440::unk00, Objb17440::unk08, Objb17440::unk10, Objb17440::unk18, Objb17440::unk20, Objb17440::unk28, Objb17440::unk30, Objb17440::unk38, Objb17440::unk40, Objb17440::unk48, Objb17440::unk50, Objb17440::unk58, Objb17440::unk60, Objb17440::unk68, Objb17440::unk70, DataAb17440, DataAb17440::unk00, DataAb17440::unk08, DataAb17440::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAb17440
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
};

// A partial view of the class that owns the function.
class Objb17440
{
public:
    std::uint32_t Functionb17440(DataAb17440* a_arg1);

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
