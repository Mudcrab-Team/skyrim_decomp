// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15c4050, Obj15c4050::Function15c4050, Member0_15c4050, Callee15ed0f0, Obj15c4050::unk00, Obj15c4050::unk08, Obj15c4050::unk10, Obj15c4050::unk18, Obj15c4050::unk20, Obj15c4050::unk28, Obj15c4050::unk30, Obj15c4050::unk38, Obj15c4050::unk40, Obj15c4050::unk48, Obj15c4050::unk50, Obj15c4050::unk58, Obj15c4050::unk60, Obj15c4050::unk68: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_15c4050
{
};

void Callee15ed0f0(Member0_15c4050*);  // callee at 0x15ed0f0, declared only

// A partial view of the class that owns the function.
class Obj15c4050
{
public:
    void Function15c4050();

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
    Member0_15c4050 unk68;  // 68
};
