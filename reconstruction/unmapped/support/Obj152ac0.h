// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj152ac0, Obj152ac0::Function152ac0, Member0_152ac0, Callee152970, Obj152ac0::unk00, Obj152ac0::unk08, Obj152ac0::unk10, Obj152ac0::unk18, Obj152ac0::unk20, Obj152ac0::unk28, Obj152ac0::unk30, Obj152ac0::unk38, Obj152ac0::unk40, Obj152ac0::unk48, Obj152ac0::unk50, Obj152ac0::unk58: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_152ac0
{
};

void Callee152970(Member0_152ac0*, std::uint8_t);  // callee at 0x152970, declared only

// A partial view of the class that owns the function.
class Obj152ac0
{
public:
    void Function152ac0();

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
    Member0_152ac0 unk58;  // 58
};
