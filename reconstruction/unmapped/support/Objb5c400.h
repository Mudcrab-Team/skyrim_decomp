// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb5c400, Objb5c400::Functionb5c400, Calleeb80320, Objb5c400::unk00, Objb5c400::unk08, Objb5c400::unk10, Objb5c400::unk18, Objb5c400::unk20, Objb5c400::unk28, Objb5c400::unk30, Objb5c400::unk38, Objb5c400::unk40, Objb5c400::unk48, Objb5c400::unk50, Objb5c400::unk58, Objb5c400::unk60, Objb5c400::unk68, Objb5c400::unk70, Objb5c400::unk78, Objb5c400::unk80, Objb5c400::unk88, Objb5c400::unk90, Objb5c400::unk98, Objb5c400::unkA0, Objb5c400::unkA8, Objb5c400::unkB0, Objb5c400::unkB8, Objb5c400::unkC0, Objb5c400::unkC8, Objb5c400::unkD0, Objb5c400::unkD8, Objb5c400::unkE0, Objb5c400::unkE8, Objb5c400::unkF0, Objb5c400::unkF4: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

void Calleeb80320(void*);  // callee at 0xb80320, declared only

// A partial view of the class that owns the function.
class Objb5c400
{
public:
    void Functionb5c400();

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
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint64_t unkC8;  // C8
    std::uint64_t unkD0;  // D0
    std::uint64_t unkD8;  // D8
    std::uint64_t unkE0;  // E0
    void* unkE8;  // E8
    std::uint32_t unkF0;  // F0
    std::uint32_t unkF4;  // F4
};
