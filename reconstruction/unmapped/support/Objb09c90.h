// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb09c90, Objb09c90::Functionb09c90, Calleeaeef80, a_arg1, Objb09c90::unk00, Objb09c90::unk08, Objb09c90::unk10, Objb09c90::unk18, Objb09c90::unk20, Objb09c90::unk28, Objb09c90::unk30, Objb09c90::unk38, Objb09c90::unk40, Objb09c90::unk48, Objb09c90::unk50, Objb09c90::unk58, Objb09c90::unk60, Objb09c90::unk61: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleeaeef80(std::uint64_t, void*);  // callee at 0xaeef80, declared only

// A partial view of the class that owns the function.
class Objb09c90
{
public:
    std::uint64_t Functionb09c90(std::uint64_t a_arg1);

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
    void* unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint8_t unk60;  // 60
    std::uint8_t unk61;  // 61
};
