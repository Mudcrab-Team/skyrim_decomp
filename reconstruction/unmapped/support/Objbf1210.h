// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objbf1210, Objbf1210::Functionbf1210, Member0_bf1210, Calleec45260, Objbf1210::unk00, Objbf1210::unk08, Objbf1210::unk10, Objbf1210::unk18, Objbf1210::unk20, Objbf1210::unk21, Objbf1210::unk22, Objbf1210::unk24, Objbf1210::unk28, Objbf1210::unk30, Objbf1210::unk38, Objbf1210::unk40, Objbf1210::unk48: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_bf1210
{
};

void Calleec45260(Member0_bf1210*, void*);  // callee at 0xc45260, declared only

// A partial view of the class that owns the function.
class Objbf1210
{
public:
    void Functionbf1210();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_bf1210 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    void* unk48;  // 48
};
