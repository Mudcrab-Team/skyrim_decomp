// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj6c2ac0, Obj6c2ac0::Function6c2ac0, Member0_6c2ac0, Callee7c6ce0, Obj6c2ac0::unk00, Obj6c2ac0::unk08, Obj6c2ac0::unk10, Obj6c2ac0::unk18, Obj6c2ac0::unk20, Obj6c2ac0::unk21, Obj6c2ac0::unk22, Obj6c2ac0::unk24, Obj6c2ac0::unk28: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct Member0_6c2ac0
{
};

void Callee7c6ce0(Member0_6c2ac0*, void*);  // callee at 0x7c6ce0, declared only

// A partial view of the class that owns the function.
class Obj6c2ac0
{
public:
    void Function6c2ac0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Member0_6c2ac0 unk20;  // 20
    std::uint8_t unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    void* unk28;  // 28
};
