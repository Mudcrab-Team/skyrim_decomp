// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb65780, Objb65780::Functionb65780, Member0_b65780, Member1_b65780, Calleeaaae50, a_arg1, Objb65780::unk00, Objb65780::unk08, Objb65780::unk10, Objb65780::unk18, Objb65780::unk20, Objb65780::unk28, Objb65780::unk30, Objb65780::unk38, Objb65780::unk40, Objb65780::unk48, Objb65780::unk50, Objb65780::unk58, Objb65780::unk60, Objb65780::unk68, Objb65780::unk70, Objb65780::unk71, Objb65780::unk72, Objb65780::unk74, Objb65780::unk78, Objb65780::unk80, Objb65780::unk88, Objb65780::unk90, Objb65780::unk98, Objb65780::unkA0, Objb65780::unkA8, Objb65780::unkB0, Objb65780::unkB8, Objb65780::unkC0, Objb65780::unkC8, Objb65780::unkD0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_b65780
{
};

struct Member1_b65780
{
};

void Calleeaaae50(Member0_b65780*, Member1_b65780*, std::uint64_t);  // callee at 0xaaae50, declared only

// A partial view of the class that owns the function.
class Objb65780
{
public:
    void Functionb65780(std::uint64_t a_arg1);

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
    Member1_b65780 unk70;  // 70
    std::uint8_t unk71;  // 71
    std::uint16_t unk72;  // 72
    std::uint32_t unk74;  // 74
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    Member0_b65780 unkD0;  // D0
};
