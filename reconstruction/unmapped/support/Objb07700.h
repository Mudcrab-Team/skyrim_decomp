// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb07700, Objb07700::Functionb07700, Calleeaeef80, a_arg1, Objb07700::unk00, Objb07700::unk08, Objb07700::unk10, Objb07700::unk18, Objb07700::unk20, Objb07700::unk28, Objb07700::unk30, Objb07700::unk38, Objb07700::unk40, Objb07700::unk48, Objb07700::unk50, Objb07700::unk58, Objb07700::unk60, Objb07700::unk64: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

std::uint64_t Calleeaeef80(std::uint64_t, void*);  // callee at 0xaeef80, declared only

// A partial view of the class that owns the function.
class Objb07700
{
public:
    std::uint64_t Functionb07700(std::uint64_t a_arg1);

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
    std::uint32_t unk60;  // 60
    std::uint8_t unk64;  // 64
};
