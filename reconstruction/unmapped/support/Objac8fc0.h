// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objac8fc0, Objac8fc0::Functionac8fc0, Member0_ac8fc0, Calleeaa6bb0, Objac8fc0::unk00, Objac8fc0::unk08, Objac8fc0::unk10, Objac8fc0::unk18, Objac8fc0::unk20, Objac8fc0::unk28, Objac8fc0::unk30, Objac8fc0::unk38, Objac8fc0::unk40, Objac8fc0::unk48, Objac8fc0::unk50, Objac8fc0::unk58, Objac8fc0::unk60, Objac8fc0::unk68, Objac8fc0::unk70, Objac8fc0::unk71, Objac8fc0::unk72, Objac8fc0::unk74, Objac8fc0::unk78, Objac8fc0::unk80, Objac8fc0::unk88: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_ac8fc0
{
};

void Calleeaa6bb0(Member0_ac8fc0*);  // callee at 0xaa6bb0, declared only

// A partial view of the class that owns the function.
class Objac8fc0
{
public:
    void Functionac8fc0();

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
    Member0_ac8fc0 unk70;  // 70
    std::uint8_t unk71;  // 71
    std::uint16_t unk72;  // 72
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
