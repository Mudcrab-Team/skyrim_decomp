// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj2e0620, Obj2e0620::Function2e0620, g_unk2e0620_0, Callee5f0a10, PtrA2e0620, PtrA2e0620::unk00, PtrA2e0620::unk08, PtrA2e0620::unk10, PtrA2e0620::unk18, PtrA2e0620::unk20, PtrA2e0620::unk28, PtrA2e0620::unk30, PtrA2e0620::unk38, PtrA2e0620::unk40, PtrA2e0620::unk48, PtrA2e0620::unk50, PtrA2e0620::unk58, PtrA2e0620::unk60, PtrA2e0620::unk68, PtrA2e0620::unk70, PtrA2e0620::unk78, PtrA2e0620::unk80, PtrA2e0620::unk88, PtrA2e0620::unk90, PtrA2e0620::unk98, PtrA2e0620::unkA0, PtrA2e0620::unkA8, PtrA2e0620::unkB0, PtrA2e0620::unkB4, PtrA2e0620::unkB5, PtrA2e0620::unkB6, PtrA2e0620::unkB7, PtrA2e0620::unkB8, PtrA2e0620::unkBA: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA2e0620;

struct PtrA2e0620
{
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
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint32_t unkB0;  // B0
    std::uint8_t unkB4;  // B4
    std::uint8_t unkB5;  // B5
    std::uint8_t unkB6;  // B6
    std::uint8_t unkB7;  // B7
    std::uint16_t unkB8;  // B8
    std::uint8_t unkBA;  // BA
};

extern PtrA2e0620* g_unk2e0620_0;

void Callee5f0a10(PtrA2e0620*, std::uint32_t);  // callee at 0x5f0a10, declared only

// A partial view of the class that owns the function.
class Obj2e0620
{
public:
    void Function2e0620();
};
