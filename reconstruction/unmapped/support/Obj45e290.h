// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj45e290, Obj45e290::Function45e290, value, a_arg1, PtrA45e290, PtrA45e290::unk00, PtrA45e290::unk08, PtrA45e290::unk10, PtrA45e290::unk18, PtrA45e290::unk20, PtrA45e290::unk28, PtrA45e290::unk30, PtrA45e290::unk38, PtrA45e290::unk40, PtrA45e290::unk48, PtrA45e290::unk50, PtrA45e290::unk58, PtrA45e290::unk60, PtrA45e290::unk68, PtrA45e290::unk70, PtrA45e290::unk78, PtrA45e290::unk80, PtrA45e290::unk88, PtrA45e290::unk90, PtrA45e290::unk98, PtrA45e290::unkA0, PtrA45e290::unkA8, PtrA45e290::unkB0, PtrA45e290::unkB8, PtrA45e290::unkC0, PtrA45e290::unkC8, PtrA45e290::unkCC, DataA45e290, DataA45e290::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct PtrA45e290;
struct DataA45e290;

struct PtrA45e290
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
    std::uint64_t unkB0;  // B0
    std::uint64_t unkB8;  // B8
    std::uint64_t unkC0;  // C0
    std::uint32_t unkC8;  // C8
    std::uint32_t unkCC;  // CC
};

struct DataA45e290
{
    PtrA45e290* unk00;  // 00
};

// A partial view of the class that owns the function.
class Obj45e290
{
public:
    PtrA45e290* Function45e290(DataA45e290* a_arg1) const;
};
